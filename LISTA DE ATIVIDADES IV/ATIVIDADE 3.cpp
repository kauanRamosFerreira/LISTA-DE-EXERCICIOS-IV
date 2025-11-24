#include <stdio.h>

#include <stdio.h>

struct aluno {
    char nome[100];
    int idade;
    float nota;
};

int main() {
    
    struct aluno meualuno[5];
    
    for (int i = 0; i < 5; i++) {

        printf("Cadastre o %d° aluno:\n", i + 1);

        printf("Nome: ");
        fgets(meualuno[i].nome, 100, stdin);

        printf("Idade: ");
        scanf("%d", &meualuno[i].idade);

        printf("Nota: ");
        scanf("%f", &meualuno[i].nota);

        getchar();//limpa o enter
    }
    
    //atualização das notas 
    int j;
     printf("Digite o número do aluno que deseja atualizar a nota:\n");
    printf("(Digite 0 para não atualizar ninguém / 1 a 10 para atualizar)\n ");
    scanf("%d", &j);
    getchar();

    //se o usuario escolher  não atualizar
    if (j == 0) {
        printf("Nenhuma nota será atualizada.\n\n");
    }
    else {
    //Correção no erro de lógica o usuario digita de 1 a 10 e o comp lê de 0 a 9
    j = j - 1;
    
    if (j < 0 || j >= 5 ){
    	printf("Índice invalido");
    	return 1;
    }

    printf ("digite a nova nota do aluno %s:",meualuno[j].nome);
    scanf("%f",&meualuno[j].nota);
    
}
    printf("\n-------------- LISTA DOS ALUNOS --------------\n");

    for (int i = 0; i < 5; i++) {

        printf("%d° Aluno\n", i + 1);
        printf("Nome: %s", meualuno[i].nome);
        printf("Idade: %d\n", meualuno[i].idade);
        printf("Nota: %.2f\n", meualuno[i].nota);

        printf("----------------------------------------------\n");
    }

    return 0;
}
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
