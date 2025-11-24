#include <stdio.h>
#include <string.h>

struct Aluno {
    char nome[100];
    int idade;
    float nota;
};

// usando void pois a funçao nao tem retorno
void exibirAluno(struct Aluno a) {
    printf("Nome: %s", a.nome);
    printf("Idade: %d\n", a.idade);
    printf("Nota: %.2f\n", a.nota);
}

struct Aluno criarAluno() {
    struct Aluno a;

    printf("Nome: ");
    getchar();               
    fgets(a.nome, 100, stdin);

    printf("Idade: ");
    scanf("%d", &a.idade);

    printf("Nota: ");
    scanf("%f", &a.nota);

    return a;
}

// usando void pois a funçao nao tem retorno
void removerAluno(struct Aluno *a) {
    a->nome[0] = '\0';
    a->idade = 0;
    a->nota = 0.0f;
}

int main() {
    struct Aluno alunos[4];
    int opcao, indice;

    
    for (int i = 0; i < 4; i++) {
        alunos[i].nome[0] = '\0';
    }

    do {
        printf("\n===== MENU =====\n");
        printf("1 - Criar novo aluno\n");
        printf("2 - Exibir aluno\n");
        printf("3 - Remover aluno\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                printf("Informe o índice (1 a 4): ");
                scanf("%d", &indice);

                if (indice < 1 || indice > 4) {
                    printf("Índice inválido!\n");
                } else {
                    indice = indice - 1; //Correção no erro de lógica o usuario digita de 1 a 4 e o comp lê de 0 a 3
                    alunos[indice] = criarAluno();
                }
                break;

            case 2:
                printf("Índice do aluno (1 a 4): ");
                scanf("%d", &indice);

                if (indice < 1 || indice > 4) {
                    printf("Índice inválido!\n");
                } else {
                    indice = indice - 1;

                    if (alunos[indice].nome[0] == '\0') {
                        printf("Aluno inexistente!\n");
                    } else {
                        exibirAluno(alunos[indice]);
                    }
                }
                break;

            case 3:
                printf("Índice do aluno para remover (1 a 4): ");
                scanf("%d", &indice);

                if (indice < 1 || indice > 4) {
                    printf("Índice inválido!\n");
                } else {
                    indice = indice - 1;

                    if (alunos[indice].nome[0] == '\0') {
                        printf("Aluno não existe!\n");
                    } else {
                        removerAluno(&alunos[indice]);
                        printf("Aluno removido.\n");
                    }
                }
                break;

            case 0:
                printf("Finalizando o programa\n");
                break;

            default:
                printf("Opção inválida!\n");
        }

    } while (opcao != 0);

    return 0;
}
