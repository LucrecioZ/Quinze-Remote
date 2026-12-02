# Quinze Remote

<p align="center">
  <img src="res/icon.png" width="72" alt="Quinze Remote">
</p>

<h3 align="center">Acesso remoto simplificado. Tecnologia e identidade Quinze.</h3>

<p align="center">
  Uma solução de acesso remoto baseada no RustDesk, personalizada pela <strong>Quinze Automação</strong>.
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Plataforma-Windows%20x64-0078D4?style=for-the-badge&logo=windows&logoColor=white">
  <img src="https://img.shields.io/badge/Interface-Flutter-02569B?style=for-the-badge&logo=flutter&logoColor=white">
  <img src="https://img.shields.io/badge/Linguagem-Rust-orange?style=for-the-badge&logo=rust&logoColor=white">
  <img src="https://img.shields.io/badge/Licen%C3%A7a-AGPL--3.0-green?style=for-the-badge">
</p>

---

## 📑 Índice

- [Sobre o projeto](#-sobre-o-projeto)
- [Funcionalidades](#-funcionalidades)
- [Tecnologias](#-tecnologias)
- [Plataforma](#-plataforma)
- [Compilação](#-compilação)
- [Estrutura do projeto](#-estrutura-do-projeto)
- [Identidade visual](#-identidade-visual)
- [Licença](#-licença)
- [Créditos](#-créditos)

---

## 💻 Sobre o projeto

O **Quinze Remote** é uma versão personalizada do [RustDesk](https://github.com/rustdesk/rustdesk), desenvolvida para incorporar a identidade visual e adaptações funcionais da **Quinze Automação**.

O projeto tem como foco a experiência de suporte remoto, incluindo uma edição **Host**, configurada para receber conexões de outros dispositivos.

A proposta é combinar a tecnologia open source do projeto original com uma aplicação personalizada para o ambiente da Quinze.

## 🚀 Funcionalidades

| Recurso | Descrição |
|---|---|
| 🎨 Identidade Quinze | Nome, ícones e identificação visual personalizados. |
| 🖥️ Edição Host | Configuração voltada ao recebimento de conexões remotas. |
| ⚙️ Interface personalizada | Adaptações visuais na experiência da aplicação. |
| 📦 Versão portátil | Suporte à compilação de uma versão portátil. |
| 💿 Instalador Windows | Instalador personalizado para facilitar a implantação. |
| 🔗 Acesso remoto | Funcionalidades herdadas e adaptadas da base RustDesk. |

## 🛠️ Tecnologias

| Tecnologia | Aplicação |
|---|---|
| **Rust** | Núcleo e componentes de baixo nível. |
| **Flutter** | Desenvolvimento da interface desktop. |
| **Dart** | Linguagem utilizada na interface. |
| **C++** | Desenvolvimento do inicializador do instalador Windows. |
| **Python** | Automação do processo de compilação. |
| **Inno Setup** | Criação do instalador Windows. |
| **Visual Studio / MSVC** | Compilação dos componentes nativos. |
| **Windows SDK** | Ferramentas de desenvolvimento para Windows. |

## 🪟 Plataforma

Atualmente, o foco desta personalização é:

- Windows 64 bits (x64).

## ⚙️ Compilação

### Pré-requisitos

Antes de iniciar a compilação, prepare o ambiente com:

- Windows 64 bits;
- Python 3;
- Rust e Cargo;
- Flutter e Dart;
- Visual Studio com ferramentas de desenvolvimento C++;
- Windows SDK;
- Dependências necessárias do projeto original.

### Selecionar a edição Host

Na pasta raiz do projeto, execute:

```powershell
python build.py --print-features --flutter --portable --host
```

### Compilar

Para iniciar a compilação da edição Host:

```powershell
python build.py --flutter --portable --host
```

O processo utiliza o sistema de build do RustDesk com as adaptações do Quinze Remote.

## 📁 Estrutura do projeto

```text
Quinze-Remote/
│
├── flutter/                  # Interface e recursos Flutter
│   ├── assets/               # Recursos visuais
│   ├── lib/                  # Código Dart
│   └── windows/              # Configurações Windows
│
├── src/                      # Componentes e integração Rust
├── libs/                     # Bibliotecas auxiliares
├── res/                      # Ícones e recursos da aplicação
├── installer-bootstrap/      # Inicializador do instalador
│
├── build.py                  # Automação da compilação
├── Cargo.toml                # Configuração do projeto Rust
├── QuinzeRemote.iss          # Script do instalador
├── README.md                 # Documentação
└── LICENCE                   # Licença do projeto
```

## 🎨 Identidade visual

O Quinze Remote possui identidade própria, alinhada à marca **Quinze Automação**.

A personalização contempla:

- Nome e ícones próprios;
- Identificação da empresa nos metadados do aplicativo;
- Elementos visuais personalizados;
- Identidade aplicada ao instalador e à aplicação.

## 📜 Licença

O Quinze Remote é baseado no projeto open source [RustDesk](https://github.com/rustdesk/rustdesk).

A distribuição deste projeto mantém a licença **GNU Affero General Public License v3.0 (AGPL-3.0)**.

Consulte o arquivo [`LICENCE`](LICENCE) para obter o texto completo e as condições de distribuição e modificação.

## 🤝 Créditos

Este projeto utiliza como base o trabalho da comunidade RustDesk.

- **Projeto original:** [RustDesk](https://github.com/rustdesk/rustdesk)
- **Personalização e desenvolvimento:** [Quinze Automação](https://github.com/LucrecioZ)

---

<p align="center">
  <strong>QUINZE AUTOMAÇÃO</strong>
  <br>
  <sub>Tecnologia, conectividade e soluções em automação.</sub>
  <br><br>
  <sub>Projeto independente baseado no RustDesk. Não é uma versão oficial do projeto original.</sub>
</p>
