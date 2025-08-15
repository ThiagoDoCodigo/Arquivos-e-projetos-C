#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

#define programa "NoteMaster"

struct dados{
	float provas[4];
	float trabalhos[3];
	char nome[20];
	char sobrenome[20];
};

typedef dados dados;

int main(){
	//Idioma
	setlocale(LC_ALL,"portuguese");
	
	//Variáveis
	int n;
	int i;
	int indprova;
	int indtrab;
	int mediaprova,mediatrab,mediageral;
	
	//Nome do programa
	printf("%s\n\n\n",programa);
	
	//Numero de alunos a serem cadastrados
	printf("Digite abaixo quantos alunos serão cadastrados: \n");
	scanf("%d",&n);
	fflush(stdin);
	dados alunos[n];
	
	for(i=1;i<=n;i++){
		
		//Numero de cadastro do aluno:
		printf("%d\n",i);
		
		//Nome do aluno:
		printf("Digite abaixo o primeiro nome do aluno:\n");
		fgets(alunos[i].nome,20,stdin);
		fflush(stdin);
		printf("Digite abaixo o sobrenome do aluno:\n");
		fgets(alunos[i].sobrenome,20,stdin);
		fflush(stdin);
		strcat(alunos[i].nome,alunos[i].sobrenome);
		
		//Notas da prova:
		printf("Digite abaixo as 4 notas de prova do aluno:\n");
		
		for(indprova=0;indprova<4;indprova++){
			
			printf("Nota: ");
			scanf("%f",&alunos[i].provas[indprova]);
			fflush(stdin);
		}
			
		//Notas do trabalho
		printf("Escreva abaixo as 3 notas do trabalho dos aluno \n");
		
	
		for(indtrab=0;indtrab<3;indtrab++){
			
			printf("Nota: ");
			scanf("%f",&alunos[i].trabalhos[indtrab]);
			fflush(stdin);			
		}
		
		//Somas das provas:
		for(indprova=0;indprova<4;indprova++){
			mediaprova+=alunos[i].provas[indprova];
		}
		
		//Soma dos trabalhos
		for(indtrab=0;indtrab<3;indtrab++){
			mediatrab+=alunos[i].trabalhos[indtrab];
		}
		
		//Declarando as medias:
		mediageral=(mediaprova+mediatrab)/7;
		
		puts(alunos[i].nome);
		printf("\n");
		printf("Média geral: ");
		printf("%.2f",mediageral);
	}
	
	
	
	
	
	
	
	
	
	
	

	
	
	
	
	system("pause");	
	return 0;
}
