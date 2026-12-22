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
- Definição da estrutura `Aluno` utilizando `typedef struct`.
- Criação de vetor de estruturas para armazenar alunos.
- Implementação inicial da lógica de cadastro e listagem de alunos.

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

## 🐛 Erros encontrados durante o desenvolvimento e soluções

Durante a construção do sistema, surgiram alguns erros relacionados à linguagem C, manipulação de dados, entrada e saída e configuração do ambiente de desenvolvimento.

Esta seção registra os problemas encontrados, suas causas e as soluções estudadas e aplicadas.

### 1. Problemas com caracteres especiais e acentuação

**Problema:**

O terminal apresentava caracteres incorretos ao exibir bordas, acentos e símbolos especiais.

Exemplos:

```text
ACAD├èMICO
Lan├ºar Notas
ÔòöÔòÉÔòÉÔòÉ
```

**Causa:**

Incompatibilidade entre a codificação do arquivo-fonte, a codificação utilizada pelo compilador e a página de código do terminal do Windows.

**Solução:**

Configuração da codificação UTF-8 no arquivo e no terminal.

```c
#include <locale.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    setlocale(LC_ALL, ".UTF-8");

    return 0;
}
```

Compilação:

```powershell
chcp 65001

gcc -finput-charset=UTF-8 -fexec-charset=UTF-8 Main.c -o Main.exe
```

**Aprendizado:** compreender a diferença entre codificação do arquivo, codificação de execução e configuração do terminal.

### 2. Utilização incorreta de `sizeof()` com ponteiros

**Problema:**

Foi utilizada a seguinte expressão dentro de uma função:

```c
sizeof(alunos) / sizeof(Aluno)
```

**Causa:**

Ao receber um vetor como parâmetro de uma função, o parâmetro é tratado como ponteiro para seu primeiro elemento.

Consequentemente, `sizeof(alunos)` retorna o tamanho do ponteiro, e não o tamanho total do vetor original.

**Solução:**

Passar a quantidade de elementos como parâmetro da função.

```c
void ListarAlunos(Aluno *alunos, int quantidade) {

    for (int i = 0; i < quantidade; i++) {
        printf("%s\n", alunos[i].nome);
    }

}
```

**Aprendizado:** entender a relação entre vetores, ponteiros e passagem de parâmetros em C.

### 3. Utilização incorreta de `printf()` para imprimir inteiros

**Problema:**

Foi utilizado:

```c
printf(alunos[i].matricula);
```

**Causa:**

A função `printf()` espera receber uma string de formatação como primeiro argumento.

**Solução:**

```c
printf("%d", alunos[i].matricula);
```

**Aprendizado:** compreender os especificadores de formato, como `%d`, `%f`, `%c` e `%s`.

### 4. Problemas na leitura de strings utilizando `fgets()`

**Problema:**

Após utilizar `scanf()` para ler uma opção do menu, o `fgets()` não aguardava a digitação do nome do aluno.

**Causa:**

O `scanf()` deixava a quebra de linha (`\n`) no buffer de entrada. O `fgets()` consumia esse caractere imediatamente.

**Solução:**

Limpar o buffer antes de chamar `fgets()`:

```c
int c;

while ((c = getchar()) != '\n' && c != EOF);
    
fgets(alunos[quantidade].nome, 50, stdin);
```

**Aprendizado:** entender o funcionamento do buffer de entrada e as diferenças entre `scanf()` e `fgets()`.

### 5. Inicialização de campos de uma estrutura

**Problema:**

Foi tentada a inicialização diretamente na declaração da estrutura:

```c
typedef struct aluno {
    char nome[50];
    int matricula = 0;
} Aluno;
```

**Causa:**

A linguagem C não permite inicializar membros dessa maneira dentro da declaração de uma estrutura.

**Solução:**

Inicializar a variável ou o vetor no momento da declaração:

```c
Aluno alunos[10] = {0};
```

Também é possível inicializar individualmente:

```c
Aluno aluno1 = {
    .nome = "",
    .matricula = 0
};
```

**Aprendizado:** diferenciar a declaração de um tipo de dado da inicialização de uma variável.

### 6. Passagem incorreta de vetores para funções

**Problema:**

Foi utilizado:

```c
Menu(&alunos);
```

**Causa:**

O operador `&` aplicado ao vetor inteiro produz um ponteiro para o vetor, que possui um tipo diferente de ponteiro para seu primeiro elemento.

**Solução:**

```c
Menu(alunos);
```

**Aprendizado:** compreender como os vetores são convertidos em ponteiros quando utilizados como argumentos de funções.

### 7. Verificação de posições disponíveis no vetor

**Problema:**

Foi necessário identificar se uma posição do vetor de alunos estava ocupada ou disponível.

**Solução estudada:**

```c
if (alunos[i].matricula != 0) {
    printf("Posição ocupada!\n");
} else {
    printf("Posição disponível!\n");
}
```

A lógica utiliza a matrícula igual a zero como indicador de posição vazia.

**Aprendizado:** trabalhar com condições de validação e controle de ocupação de posições em vetores.

*Observação: essa abordagem pressupõe que matrículas iguais a zero não sejam permitidas. Outra possibilidade é utilizar um campo específico, como `ativo`, para indicar se o registro está ocupado.*

### 8. Organização de arquivos e controle de versão com Git

**Problema:**

A pasta `output/`, utilizada para armazenar arquivos executáveis, aparecia no resultado do comando `git status`.

**Causa:**

A pasta já possuía arquivos rastreados pelo Git. Adicionar seu nome ao `.gitignore` não remove automaticamente arquivos que já estão sendo rastreados.

**Solução:**

Adicionar a pasta ao `.gitignore`:

```gitignore
# Arquivos de saída
output/

# Executáveis
*.exe

# Arquivos objeto
*.o
```

Remover a pasta do rastreamento sem apagar os arquivos locais:

```bash
git rm -r --cached output/
```

**Aprendizado:** compreender a diferença entre arquivos ignorados, arquivos rastreados e arquivos presentes na área de preparação do Git.

### 9. Organização de arquivos privados com `.env`

**Problema:**

Necessidade de impedir que arquivos de configuração e informações privadas fossem enviados ao GitHub.

**Solução:**

Utilização do `.gitignore`:

```gitignore
.env
.env.*
!.env.example
```

**Aprendizado:** compreender a importância de proteger informações privadas e separar configurações locais dos arquivos versionados.

---

## 🧠 Aprendizados e Desenvolvimento

Este projeto representa uma oportunidade de consolidar os conhecimentos adquiridos em programação, especialmente na linguagem C.

O desenvolvimento será realizado de maneira incremental, implementando e testando cada funcionalidade antes de avançar para a próxima etapa.

A intenção não é apenas construir um programa funcional, mas compreender como cada parte do código funciona, quais problemas resolve e como pode ser aprimorada.

Os erros encontrados durante o desenvolvimento também fazem parte do processo de aprendizagem. Cada problema investigado representa uma oportunidade de compreender melhor o funcionamento da linguagem e desenvolver autonomia na resolução de problemas.

## 🤖 Utilização de Inteligência Artificial

Durante o desenvolvimento deste projeto, foi utilizada inteligência artificial como ferramenta de apoio ao aprendizado, consulta, investigação de erros e resolução de dúvidas técnicas.

### Ferramenta utilizada

- **IA:** ChatGPT.
- **Empresa:** OpenAI.
- **Modelo utilizado:** GPT-6.

### Aplicações da inteligência artificial no projeto

A ferramenta foi utilizada como apoio nas seguintes atividades:

1. **Aprendizado da linguagem C:** esclarecimento de dúvidas sobre estruturas de controle, funções, organização e sintaxe da linguagem.

2. **Desenvolvimento do menu:** orientação sobre a utilização de `printf()`, `scanf()`, `switch-case` e `do-while`.

3. **Resolução de problemas técnicos:** investigação e correção de problemas relacionados à exibição de caracteres especiais, acentuação e codificação UTF-8 no terminal do Windows.

4. **Organização do código:** orientações sobre modularização, separação de responsabilidades e estruturação dos arquivos do projeto.

5. **Documentação:** auxílio na elaboração deste README.md, na descrição dos objetivos, funcionalidades e tecnologias utilizadas.

### Utilização da IA em 22/12/2026

Nesta etapa do desenvolvimento, a inteligência artificial foi utilizada principalmente como ferramenta de apoio para compreender e solucionar problemas relacionados à manipulação de estruturas e vetores em C.

As atividades realizadas incluíram:

- Esclarecimento sobre a declaração e inicialização de estruturas utilizando `typedef struct`.
- Compreensão de por que não é possível inicializar diretamente um membro de uma estrutura na sua declaração em C.
- Investigação do funcionamento de `sizeof()` quando utilizado com ponteiros.
- Correção da passagem de vetores de estruturas como parâmetros de funções.
- Orientação sobre a utilização correta de `printf()` para exibir valores inteiros.
- Resolução de problemas envolvendo `scanf()`, `fgets()` e o buffer de entrada.
- Compreensão da utilização de vetores de estruturas para armazenar múltiplos alunos.
- Orientação para verificar se uma posição do vetor está ocupada ou disponível.
- Discussão sobre a utilização de valores iniciais para identificar registros vazios.
- Configuração do `.gitignore` para impedir o versionamento de executáveis e arquivos de configuração.
- Remoção da pasta `output/` do rastreamento do Git sem apagar os arquivos locais.

### Compromisso com o aprendizado

A inteligência artificial foi utilizada como ferramenta de suporte, não como substituta do processo de aprendizagem.

As orientações e sugestões fornecidas devem ser analisadas, compreendidas, testadas e adaptadas durante o desenvolvimento.

O objetivo é utilizar a tecnologia para ampliar o aprendizado, desenvolver autonomia e aprimorar a capacidade de resolver problemas de programação.

O código desenvolvido deve ser compreendido pelo autor, que permanece responsável pelas decisões de implementação, testes e validação das funcionalidades.

## 🚀 Próximas etapas

- [ ] Aumentar a capacidade de armazenamento de alunos.
- [ ] Implementar validação de matrículas duplicadas.
- [ ] Desenvolver o cadastro de alunos.
- [ ] Desenvolver o cadastro de disciplinas.
- [ ] Implementar o lançamento de notas.
- [ ] Desenvolver o boletim individual do aluno.
- [ ] Gerar relatórios gerais da turma.
- [ ] Implementar a listagem de alunos e disciplinas.
- [ ] Desenvolver o armazenamento de dados em arquivos.
- [ ] Implementar a recuperação de dados salvos.
- [ ] Realizar testes das funcionalidades.
- [ ] Melhorar a organização e a documentação do código.

## 👨‍💻 Autor

**Dagoberto Silva**

Graduando em Ciência da Computação — Universidade Federal do Ceará (UFC), Campus Crateús.

Projeto desenvolvido com finalidade acadêmica e educacional.

---

⭐ Projeto em desenvolvimento. Novas funcionalidades, correções e melhorias serão incorporadas progressivamente.