#include <stdio.h>


struct aluno {
	char nome[100];
	int idade;
	float nota;
};

int main (){
	
	struct aluno meualuno = {"Kauan Ramos",18,17};
	
printf ("Nome:%s\n",meualuno.nome);
printf ("Idade :%d\n",meualuno.idade);
printf ("Nota :%f\n",meualuno.nota);
	
return 0;	
}
