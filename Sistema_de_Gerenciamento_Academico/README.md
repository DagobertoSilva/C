# 🎓 Sistema de Gerenciamento Acadêmico

> Projeto desenvolvido em linguagem C com o objetivo de praticar lógica de programação, estruturas de controle, modularização e gerenciamento de dados.

## 📌 Sobre o Projeto

O **Sistema de Gerenciamento Acadêmico** é um projeto desenvolvido em linguagem C que tem como finalidade simular o gerenciamento de informações acadêmicas de uma instituição de ensino.

A proposta é desenvolver um sistema de terminal capaz de organizar informações relacionadas a alunos, disciplinas, notas e resultados acadêmicos.

O projeto também tem como objetivo servir como ambiente de aprendizagem e aplicação prática dos conceitos fundamentais da programação estruturada em C.

## 🎯 Objetivos

- Praticar os fundamentos da linguagem C.
- Desenvolver o raciocínio lógico e a resolução de problemas.
- Trabalhar com funções e modularização.
- Aplicar estruturas condicionais e de repetição.
- Compreender a manipulação de dados.
- Trabalhar com estruturas de dados e arquivos.
- Desenvolver um projeto progressivamente, desde sua estrutura inicial até funcionalidades mais completas.
- Aplicar boas práticas de organização e documentação de código.

## ⚙️ Funcionalidades

O sistema está sendo desenvolvido progressivamente.

### Menu principal

O menu inicial apresenta as seguintes opções:

| Opção | Funcionalidade | Situação |
|---|---|---|
| 1 | Cadastrar Aluno | Em desenvolvimento |
| 2 | Cadastrar Disciplina | Em desenvolvimento |
| 3 | Lançar Notas | Em desenvolvimento |
| 4 | Boletim do Aluno | Em desenvolvimento |
| 5 | Relatório Geral da Turma | Em desenvolvimento |
| 6 | Listar Alunos e Disciplinas | Em desenvolvimento |
| 7 | Salvar Dados | Em desenvolvimento |
| 0 | Sair | Implementado |

### Funcionalidades já desenvolvidas

- Exibição do menu principal.
- Organização das opções por meio de `switch-case`.
- Repetição do menu utilizando `do-while`.
- Leitura de opções pelo teclado com `scanf()`.
- Verificação de opções inválidas.
- Exibição de mensagens no terminal.
- Utilização de cores ANSI.
- Exibição de caracteres especiais e acentuação com UTF-8.

## 🛠️ Tecnologias e Ferramentas

| Tecnologia | Utilização |
|---|---|
| Linguagem C | Desenvolvimento do sistema |
| GCC | Compilação do código |
| Visual Studio Code | Ambiente de desenvolvimento |
| Git | Controle de versão |
| GitHub | Hospedagem e documentação do projeto |
| PowerShell | Execução e compilação no Windows |

## 📚 Conceitos de Programação Aplicados

Durante o desenvolvimento, serão explorados os seguintes conceitos:

### 1. Estruturas de controle

- `if` e `else`;
- `switch-case`;
- `for`;
- `while`;
- `do-while`.

### 2. Funções

Utilização de funções para dividir o sistema em partes menores e independentes.

Exemplos:

```c
void Menu();
void CadastrarAluno();
void CadastrarDisciplina();
void LancarNotas();
void ExibirBoletim();
```

### 3. Estruturas de dados

Estudo e aplicação de:

- Vetores;
- Matrizes;
- Strings;
- Structs;
- Ponteiros.

### 4. Manipulação de arquivos

Utilização de arquivos para armazenar e recuperar informações acadêmicas.

Exemplos de operações:

- Criar arquivos;
- Escrever informações;
- Ler informações;
- Atualizar registros;
- Persistir dados entre execuções.

## 📂 Estrutura do Projeto

A organização planejada para o projeto é:

```text
SistemaAcademico/
│
├── Main.c
├── Menu.c
├── Menu.h
│
├── Aluno.c
├── Aluno.h
│
├── Disciplina.c
├── Disciplina.h
│
├── Notas.c
├── Notas.h
│
├── Relatorios.c
├── Relatorios.h
│
├── Dados/
│   └── README.md
│
├── README.md
└── .gitignore
```

Cada arquivo terá uma responsabilidade específica, facilitando a manutenção, a compreensão e a expansão do sistema.

*Observação: essa é a estrutura planejada. Os módulos serão adicionados conforme o desenvolvimento avançar.*

## 💻 Como executar o projeto

### Pré-requisitos

- GCC instalado;
- Visual Studio Code (ou outro editor);
- Terminal PowerShell ou CMD.

### 1. Clonar o repositório

```bash
git clone URL_DO_REPOSITORIO
```

### 2. Acessar a pasta

```bash
cd SistemaAcademico
```

### 3. Compilar o programa

```bash
gcc -finput-charset=UTF-8 -fexec-charset=UTF-8 Main.c -o Main.exe
```

### 4. Executar

No PowerShell:

```powershell
.\Main.exe
```

**Importante:** os arquivos-fonte devem estar salvos com codificação UTF-8. No Windows, também pode ser necessário configurar o terminal com:

```powershell
chcp 65001
```

## 🖥️ Demonstração

O sistema apresenta inicialmente um menu interativo no terminal.

```text
╔════════════════════════════════════════════════════════════════════╗
║                 SISTEMA DE GERENCIAMENTO ACADÊMICO                 ║
╚════════════════════════════════════════════════════════════════════╝

   [1] Cadastrar Aluno
   [2] Cadastrar Disciplina
   [3] Lançar Notas
   [4] Boletim do Aluno
   [5] Relatório Geral da Turma
   [6] Listar Alunos e Disciplinas
   [7] Salvar Dados
   [0] Sair

 Escolha uma Opção:
```

## 🧠 Aprendizados e Desenvolvimento

Este projeto representa uma oportunidade de consolidar os conhecimentos adquiridos em programação, especialmente na linguagem C.

O desenvolvimento será realizado de maneira incremental, implementando e testando cada funcionalidade antes de avançar para a próxima etapa.

A intenção não é apenas construir um programa funcional, mas compreender como cada parte do código funciona, quais problemas resolve e como pode ser aprimorada.

## 🤖 Utilização de Inteligência Artificial

Durante o desenvolvimento deste projeto, foi utilizada inteligência artificial como ferramenta de apoio ao aprendizado, consulta e resolução de dúvidas técnicas.

**Ferramenta utilizada:**
- ChatGPT — OpenAI.
- Modelo: GPT-6.

### Aplicações da inteligência artificial no projeto

A ferramenta foi utilizada como apoio nas seguintes atividades:

1. **Aprendizado da linguagem C:** esclarecimento de dúvidas sobre estruturas de controle, funções, organização e sintaxe da linguagem.

2. **Desenvolvimento do menu:** orientação sobre a utilização de `printf()`, `scanf()`, `switch-case` e `do-while`.

3. **Resolução de problemas técnicos:** investigação e correção de problemas relacionados à exibição de caracteres especiais, acentuação e codificação UTF-8 no terminal do Windows.

4. **Organização do código:** orientações sobre modularização, separação de responsabilidades e estruturação dos arquivos do projeto.

5. **Documentação:** auxílio na elaboração deste README.md, na descrição dos objetivos, funcionalidades e tecnologias utilizadas.

### Compromisso com o aprendizado

A inteligência artificial foi utilizada como ferramenta de suporte, não como substituta do processo de aprendizagem.

As orientações e sugestões fornecidas devem ser analisadas, compreendidas, testadas e adaptadas durante o desenvolvimento.

O objetivo é utilizar a tecnologia para ampliar o aprendizado, desenvolver autonomia e aprimorar a capacidade de resolver problemas de programação.


## 👨‍💻 Autor

**Dagoberto Silva**

Graduando em Ciência da Computação — Universidade Federal do Ceará (UFC), Campus Crateús.

Projeto desenvolvido com finalidade acadêmica e educacional.

---

⭐ Projeto em desenvolvimento. Novas funcionalidades e melhorias serão incorporadas progressivamente.