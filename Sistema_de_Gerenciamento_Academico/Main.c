
#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <string.h>
typedef struct aluno{
    char nome[50];
    int matricula;
}Aluno;

void ListarAlunos(Aluno *alunos, int tamanho){
    int i;
    for (i = 0; i < tamanho ; i++)
    {
        printf("\nNome Completo .........: ");
        puts(alunos[i].nome);
        printf("Matrícula .............: ");
        printf("%d", alunos[i].matricula);
        printf("\n\n");
    }
}

int VerificaMatricula(Aluno *alunos, int tamanho, int matriculaVerificada){
    int i;
    for (i = 0; i < tamanho; i++){
        if (alunos[i].matricula == matriculaVerificada){
            printf("Matricula já existente digite outra!!!");
            return 1;
        }
    }
    return 0;
    
}


void CadastrarAluno (Aluno *alunos, int tamanho){
    int quantidadeAlunos = 0;
    int i;
    for (i = 0; i < tamanho; i++){
         if (alunos[tamanho-1].matricula > 0){
            printf("Espaço insuficiente");
            break;
        }else{
            printf("\nNome Completo .........: ");
            fgets(alunos[i].nome, 50, stdin);
            if (quantidadeAlunos > 0 && (alunos, 2, alunos[i].matricula) == 1){
                
            }else{
                printf("\nNome Completo .........: ");
                fgets(alunos[i].nome, 50, stdin);
                quantidadeAlunos++;
            }
            
            
            //printf("\nMatrícula .............: ");
            //scanf("%d", &alunos[i].matricula);   
            
           
            
        }
        getchar();
    } 
}


void Menu(Aluno *alunos) {
    int opcao;

    printf("\033[36m");
    printf("╔════════════════════════════════════════════════════════════════════╗\n");
    printf("║                 SISTEMA DE GERENCIAMENTO ACADÊMICO                 ║\n");
    printf("╚════════════════════════════════════════════════════════════════════╝\n");
    printf("\033[0m");

    do {
        printf("\n");
        printf("   [1] Cadastrar Aluno\n");
        printf("   [2] Cadastrar Disciplina\n");
        printf("   [3] Lançar Notas\n");
        printf("   [4] Boletim do Aluno\n");
        printf("   [5] Relatório Geral da Turma\n");
        printf("   [6] Listar Alunos e Disciplinas\n");
        printf("   [7] Salvar Dados\n");
        printf("   [0] Sair\n\n");

        printf(" Escolha uma Opção: ");

        if (scanf("%d", &opcao) != 1) {
            printf("\nEntrada inválida!\n");

            int c;
            while ((c = getchar()) != '\n' && c != EOF);

            opcao = -1;
            continue;
        }

        getchar();

        switch (opcao) {
            case 1:
                printf("\nCadastrar Aluno\n");
                CadastrarAluno(alunos, 2);

                break;

            case 2:
                printf("\nCadastrar Disciplina\n");
                break;

            case 3:
                printf("\nLançar Notas\n");
                break;

            case 4:
                printf("\nBoletim do Aluno\n");
                break;

            case 5:
                printf("\nRelatório Geral da Turma\n");
                break;

            case 6:
                printf("\nListar Alunos e Disciplinas\n");
                ListarAlunos(alunos, 2);
                break;

            case 7:
                printf("\nSalvar Dados\n");
                break;

            case 0:
                printf("\nEncerrando o sistema...\n");
                break;

            default:
                printf("\nOpção inválida! Escolha uma opção válida.\n");
                break;
        }

    } while (opcao != 0);
}

int main() {
    
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");

    Aluno alunos[2] = {" ", 0};


    Menu(&alunos);

    return 0;
}
