#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

struct dados{
	int aulas=50;
	int faltas;
	float frequencia;
	char nome [50];
};

typedef dados dado;

int main(){
	setlocale(LC_ALL,"portuguese");
	int r;
	int i;
	int registro;
	
	
	printf("Digite abaixo quantos alunos serao cadastrados: \n");
	scanf("%d",&r);
	fflush(stdin);
	dado aluno[r];
	
	for(i=0;i<r;i++){
		printf("Digite abaixo o nome completo do aluno:\n");
		fgets(aluno[i].nome,50,stdin);
		fflush(stdin);
		
		printf("Digite abaixo quantos faltas o aluno teve:");
		scanf("%d",&aluno[i].faltas);
		
		
		aluno[i].frequencia=(aluno[i].aulas/100)*aluno[i].faltas;
		system("cls");
	}
	
	
	printf("Digite abaixo o numero de registro do aluno para obter seu nome e frequencia: \n");
	scanf("%d",&registro);
	
	printf("Nome:");
	puts(aluno[registro].nome);
	printf("\n\n");
	
	printf("Faltas:");
	printf("%d",aluno[registro].faltas);
	
	printf("Frequencia:");
	printf("%.2f",100.00 - aluno[registro].frequencia);
	
	
	system("pause");
	return 0;
}
