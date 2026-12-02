
#include <windows.h>
#include <shlobj.h>
#include <string>
#include <vector>

#define IDR_INSTALLER 101

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE, LPSTR, int) {
    HRSRC resource = FindResourceW(hInstance, MAKEINTRESOURCEW(IDR_INSTALLER), RT_RCDATA);
    if (!resource) {
        MessageBoxW(nullptr, L"Não foi possível localizar o instalador.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    HGLOBAL loaded = LoadResource(hInstance, resource);
    DWORD size = SizeofResource(hInstance, resource);
    const void* data = LockResource(loaded);

    if (!data || size == 0) {
        MessageBoxW(nullptr, L"Não foi possível carregar o instalador.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    wchar_t tempPath[MAX_PATH];
    if (!GetTempPathW(MAX_PATH, tempPath)) {
        MessageBoxW(nullptr, L"Não foi possível acessar a pasta temporária.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    wchar_t tempFile[MAX_PATH];
    if (!GetTempFileNameW(tempPath, L"QRM", 0, tempFile)) {
        MessageBoxW(nullptr, L"Não foi possível criar o arquivo temporário.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    HANDLE file = CreateFileW(tempFile, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        DeleteFileW(tempFile);
        MessageBoxW(nullptr, L"Não foi possível gravar o instalador temporário.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    DWORD written = 0;
    BOOL writeOk = WriteFile(file, data, size, &written, nullptr);
    CloseHandle(file);

    if (!writeOk || written != size) {
        DeleteFileW(tempFile);
        MessageBoxW(nullptr, L"Falha ao extrair o instalador.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    std::wstring command = L"\"" + std::wstring(tempFile) +
        L"\" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART /SP-";

    STARTUPINFOW startup{};
    startup.cb = sizeof(startup);
    PROCESS_INFORMATION process{};

    BOOL started = CreateProcessW(
        tempFile,
        &command[0],
        nullptr,
        nullptr,
        FALSE,
        0,
        nullptr,
        nullptr,
        &startup,
        &process
    );

    if (!started) {
        DeleteFileW(tempFile);
        MessageBoxW(nullptr, L"Não foi possível iniciar a instalação.", L"Quinze Remote", MB_ICONERROR);
        return 1;
    }

    WaitForSingleObject(process.hProcess, INFINITE);

    DWORD exitCode = 1;
    GetExitCodeProcess(process.hProcess, &exitCode);

    CloseHandle(process.hThread);
    CloseHandle(process.hProcess);
    DeleteFileW(tempFile);

    if (exitCode != 0) {
    std::wstring errorMessage =
        L"A instalação não foi concluída. Código de erro: " +
        std::to_wstring(exitCode);

    MessageBoxW(nullptr, errorMessage.c_str(),
        L"Quinze Remote", MB_ICONERROR);
}

    return static_cast<int>(exitCode);
}
