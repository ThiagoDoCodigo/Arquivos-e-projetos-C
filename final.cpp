#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

#define programa "NoteMaster"


//Definindo as structs:
struct dados{
	float prova[3];
	float trabalho[2];
	char nome[20];
	char sobrenome[20];
	float mediatrab,mediaprova,mediageral;
};

typedef dados dado;


int main(){
	//Idioma:
	setlocale(LC_ALL,"portuguese");
	
	//Declarando as variáveis:
	int i=0,indtrab,indprova;
	dado aluno[i];
	int cadastro,n,registro;
	
	//Nome do programa:
	printf("%s\n\n\n",programa);
	
	//Número de alunos cadastrados:
	printf("Digite abaixo o número de alunos que serão cadastrados: \n");
	scanf("%d",&cadastro);
	fflush(stdin);
	printf("-------------------------------------------\n\n\n");
	
	for(i=1;i<=cadastro;i++){
		//Numero de cadastro:
		printf("Número de cadastro: %d \n\n", i);
		
		//Nome do aluno:
		printf("Digite abaixo o primeiro nome do aluno: \n");
		fgets(aluno[i].nome,20,stdin);
		fflush(stdin);
		printf("Digite abaixo o sobrenome do aluno: \n");
		fgets(aluno[i].sobrenome,20,stdin);
		fflush(stdin);
		strcat(aluno[i].nome,aluno[i].sobrenome);
		
		//Notas de prova:
		printf("Digite abaixo as 3 notas de prova do aluno: \n");
		printf("Nota 1: ");
		scanf("%f",&aluno[i].prova[0]);
		fflush(stdin);
		printf("Nota 2: ");
		scanf("%f",&aluno[i].prova[1]);
		fflush(stdin);
		printf("Nota 3: ");
		scanf("%f\n",&aluno[i].prova[2]);
		fflush(stdin);
		
		//Notas do trabalho:
		printf("Digite abaixo as 2 notas de trabalho do aluno: \n");
		printf("Nota 1: ");
		scanf("%f",&aluno[i].trabalho[0]);
		fflush(stdin);
		printf("Nota 2: ");
		scanf("%f",&aluno[i].trabalho[1]);
		fflush(stdin);
		
		//Soma das provas:
		for(indprova=0;indprova<3;indprova++){
			aluno[i].mediaprova+=aluno[i].prova[indprova];
		}
		
		//Soma dos trabalhos:
		for(indtrab=0;indtrab<2;indtrab++){
			aluno[i].mediatrab+=aluno[i].trabalho[indtrab];	
		}
		
		aluno[i].mediageral=(aluno[i].mediaprova+ aluno[i].mediatrab)/5;
		
	}
	
	for(n=0;n<=cadastro;n++){
	printf("Digite abaixo o número de registro do aluno para obter seus dados: \n");	
	scanf("%d",&registro);
	fflush(stdin);
	printf("Nome: ");
	puts(aluno[registro].nome);
	printf("\n");
	printf("Média geral:");
	printf("%.2f",aluno[registro].mediageral);
	
	
	
	}
	
	
	
	
	system("pause");
	return 0;
}
