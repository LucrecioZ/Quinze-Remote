# \<img src="res/icon.png" width="38" align="center" /> Quinze Remote

### Acesso remoto simplificado. Tecnologia e identidade Quinze.

**Quinze Remote** é uma aplicação de acesso remoto desenvolvida a partir do projeto open source [RustDesk](https://github.com/rustdesk/rustdesk), com personalização visual, adaptações funcionais e identidade própria da **Quinze Automação**.

O projeto busca oferecer uma experiência de suporte remoto prática, com foco na edição Host para recebimento de conexões.

\<p align="center">
&#x20; \<img src="res/icon.png" width="110" alt="Logo Quinze Remote">
\</p>

\<p align="center">
&#x20; \<img src="[https://img.shields.io/badge/Projeto-Quinze%20Automa%C3%A7%C3%A3o-222222?style=for-the-badge](https://img.shields.io/badge/Projeto-Quinze%20Automa%C3%A7%C3%A3o-222222?style=for-the-badge)" alt="Quinze Automação">
&#x20; \<img src="[https://img.shields.io/badge/Plataforma-Windows%20x64-0078D4?style=for-the-badge&logo=windows&logoColor=white](https://img.shields.io/badge/Plataforma-Windows%20x64-0078D4?style=for-the-badge\&logo=windows\&logoColor=white)" alt="Windows x64">
&#x20; \<img src="[https://img.shields.io/badge/Licen%C3%A7a-AGPL--3.0-green?style=for-the-badge](https://img.shields.io/badge/Licen%C3%A7a-AGPL--3.0-green?style=for-the-badge)" alt="AGPL-3.0">
\</p>

---

## Sobre o projeto

O Quinze Remote é uma versão personalizada do RustDesk, adaptada para atender à identidade e às necessidades da Quinze Automação.

Entre as modificações estão a personalização dos ícones e informações do aplicativo, ajustes na interface e a criação de uma edição Host, voltada ao recebimento de conexões remotas.

## Funcionalidades

- **Identidade visual própria:** nome, ícones e informações personalizadas.
- **Edição Host:** configuração voltada ao recebimento de conexões remotas.
- **Interface adaptada:** ajustes visuais para a experiência Quinze Remote.
- **Versão portátil:** possibilidade de executar a aplicação sem o processo tradicional de instalação.
- **Instalador Windows:** pacote de instalação personalizado.
- **Código baseado em open source:** desenvolvido a partir do RustDesk.

## Tecnologias utilizadas

| Tecnologia         | Aplicação                                     |
| ------------------ | --------------------------------------------- |
| Rust               | Núcleo e componentes de baixo nível           |
| Flutter            | Interface da aplicação                        |
| Dart               | Desenvolvimento da interface                  |
| C++                | Bootstrap do instalador Windows               |
| Python             | Automação e configuração do processo de build |
| Inno Setup         | Criação do instalador                         |
| Windows SDK / MSVC | Compilação dos componentes para Windows       |

## Plataforma

Atualmente, o foco desta personalização é:

- Windows 64 bits (x64).

## Compilação

O projeto utiliza o sistema de build do RustDesk, com adaptações para a edição Quinze Remote.

Para selecionar a compilação da edição Host:

```powershell
python build.py --print-features --flutter --portable --host
```

Para iniciar o processo de compilação:

```powershell
python build.py --flutter --portable --host
```

### Requisitos

O ambiente de desenvolvimento deve possuir as ferramentas necessárias para compilar os componentes do projeto, incluindo:

- Rust e Cargo;
- Flutter e Dart;
- Visual Studio com ferramentas C++ para Windows;
- Windows SDK;
- Python 3.

As dependências adicionais devem seguir as instruções de compilação do projeto original.

## Estrutura do projeto

O repositório mantém a estrutura baseada no RustDesk, com personalizações distribuídas entre os componentes principais:

- `src/` — componentes e integração em Rust.
- `flutter/` — interface e recursos da aplicação.
- `libs/` — bibliotecas e componentes auxiliares.
- `res/` — recursos visuais e ícones.
- `build.py` — configuração e automação da compilação.
- `QuinzeRemote.iss` — configuração do instalador Windows.
- `installer-bootstrap/` — código do inicializador do instalador.

## Identidade Quinze

O Quinze Remote utiliza uma identidade visual própria, alinhada à marca **Quinze Automação**.

A personalização contempla:

- Nome e ícones da aplicação;
- Identificação do fabricante;
- Informações do executável;
- Elementos visuais da interface.

## Licença

O Quinze Remote é baseado no projeto [RustDesk](https://github.com/rustdesk/rustdesk) e mantém a licença **GNU Affero General Public License v3.0 (AGPL-3.0)**.

Consulte o arquivo [`LICENCE`](LICENCE) para acessar o texto completo da licença.

A distribuição e as modificações devem respeitar os termos da licença original e as obrigações aplicáveis aos componentes utilizados.

## Créditos

Este projeto utiliza como base o trabalho da comunidade RustDesk.

- **Projeto original:** [RustDesk](https://github.com/rustdesk/rustdesk)
- **Personalização e desenvolvimento:** [Quinze Automação](https://github.com/LucrecioZ)

---

\<p align="center">   \<strong>QUINZE AUTOMAÇÃO\</strong>\<br>   \<sub>Quinze Remote — Projeto independente baseado no RustDesk.\</sub> \</p>
