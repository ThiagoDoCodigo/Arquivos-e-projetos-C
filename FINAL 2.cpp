#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

#define programa "NoteMaster"

struct dados{
	char nome[50];
	char sobrenome[50];
	float notas[3];
	float trabalhos[2];
	float mediatrab, mediaprova, mediaGeral;
};

typedef dados dado;


int main(){
	
	int indprova,indtrab;
	int i;
	int registro,cadastro;
	
	//Nome do programa:
	printf("%s\n\n",programa);
	
	//Numero de alunos a serem registrados:
	printf("Digite abaixo o número de alunos que serão cadastrados: \n");
	scanf("%d",&cadastro);
	getchar();
	printf("-------------------------------------------------------------\n\n");
	dado aluno[cadastro];
	
	
	for(i=0;i<cadastro-1;i++){
		
		//Registro:
		printf("aluno %d",i+1);
		
		//Nome do aluno:
		printf("Digite abaixo o primeiro nome do aluno: \n");
		fgets(aluno[i].nome,50,stdin);
		getchar();
		printf("Digite abaixo o sobrenome do aluno: \n");
		fgets(aluno[i].sobrenome,50,stdin);
		getchar();
		strcat(aluno[i].nome,aluno[i].sobrenome);
		
		//Notas do aluno:
		printf("Digite abaixo as 3 notas do aluno: \n");
		printf("Nota 1: ");
		scanf("%f",&aluno[i].notas[0]);
		getchar();
		printf("Nota 2: ");
		scanf("%f",&aluno[i].notas[1]);
		getchar();
		printf("Nota 3: ");
		scanf("%f",&aluno[i].notas[2]);
		getchar();
		
		//Notas do trabalho:
		printf("Digite abaixo as 2 notas do trabalho do aluno: \n");
		printf("Nota 1: ");
		scanf("%f",&aluno[i].trabalhos[0]);
		getchar();
		printf("Nota 2: ");
		scanf("%f",&aluno[i].trabalhos[1]);
		getchar();
		
	}
	
	
	
	
	
	
	system("pause");
	return 0;
}

