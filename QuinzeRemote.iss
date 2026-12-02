
#define MyAppName "Quinze Remote"
#define MyAppVersion "1.5.3"
#define MyAppPublisher "Quinze Automação"

[Setup]
AppId={{A4F2D8C1-6B39-4E72-9F15-82C7B1D304E6}
AppName={#MyAppName}
AppVersion={#MyAppVersion}
AppPublisher={#MyAppPublisher}
DefaultDirName={autopf}\Quinze Remote
DefaultGroupName=Quinze Remote
PrivilegesRequired=admin
DisableWelcomePage=yes
DisableDirPage=yes
DisableProgramGroupPage=yes
DisableReadyPage=yes
DisableFinishedPage=yes
ArchitecturesInstallIn64BitMode=x64compatible
OutputDir=dist
OutputBaseFilename=QuinzeRemote-Setup-Internal
Compression=lzma2
SolidCompression=yes
WizardStyle=modern
UninstallDisplayIcon={app}\rustdesk.exe
Uninstallable=yes

[Files]
Source: "flutter\build\windows\x64\runner\Release\*"; DestDir: "{app}"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
Name: "{autoprograms}\Quinze Remote"; Filename: "{app}\rustdesk.exe"
Name: "{autodesktop}\Quinze Remote"; Filename: "{app}\rustdesk.exe"

[Run]
Filename: "{app}\rustdesk.exe"; Flags: nowait
