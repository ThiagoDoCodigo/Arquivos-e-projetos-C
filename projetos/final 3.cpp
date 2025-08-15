#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#include<locale.h>

#define programa "NoteMaster"

struct dados{
	char nome[50];
	float prova[3];
	float trabalho[2];
	float mediaprov,mediatrab,mediaG;
};

typedef dados dado;

int main(){
	//Idioma:
	setlocale(LC_ALL,"portuguese");
	
	//Variáveis:
	int i,j,k,Ncadastro;
	int indprov,indtrab;
	int acesso;
	
	//Nome do programa:
	printf("%s\n\n",programa);
	
	//Numero de alunos:
	printf("Digite abaixo quantos alunos serão cadastrados: \n");
	scanf("%d",&Ncadastro);
	fflush(stdin);
	dado aluno[Ncadastro];
	printf("---------------------------------------------------\n");
	
	for(i=0;i<Ncadastro;i++){
		//Nome do aluno:
		printf("Digite abaixo o nome completo do aluno: \n");
		fgets(aluno[i].nome,50,stdin);
		fflush(stdin);
		printf("---------------------------------------------------\n");
		
		//Notas prova:
		printf("Digite abaixo as 3 notas de prova  do aluno:\n");
		for(j=0;j<3;j++){
			printf("Nota %d:",j+1);
			scanf("%f",&aluno[i].prova[j]);
			fflush(stdin);
			printf("---------------------------------------------------\n");
		}
		
		//Notas trabalho:
		printf("Digite abaixo as 2 notas de trabalho do aluno: \n");
		for(k=0;k<2;k++){
			printf("Nota %d:",k+1);
			scanf("%f",&aluno[i].trabalho[k]);
			fflush(stdin);
			printf("---------------------------------------------------\n");
		}
		
		//Soma das prova:
		for(indprov=0;indprov<3;indprov++){
			aluno[i].mediaprov+=aluno[i].prova[indprov];
		}
		
		//Soma dos trabalho:
		for(indtrab=0;indtrab<2;indtrab++){
			aluno[i].mediatrab+=aluno[i].trabalho[indtrab];
		}
		
		aluno[i].mediaG=(aluno[i].mediaprov+aluno[i].mediatrab)/5;
		
	}

	
	for(acesso=0;acesso<=Ncadastro;acesso++){
	
	printf("Digite abaixo o número de registro do aluno para acessar seus dados: \n");
	scanf("%d", &i);
	fflush(stdin);
	puts(aluno[i].nome);
	printf("\n");
	printf("%.2f",aluno[i].mediaG);
	printf("\n");
	printf("---------------------------------------------------\n");
	
	if(aluno[i].mediaG>=7){
		printf("Aprovado(a)!!");
	}
	else{
		printf("Reprovado(a)!");
	}
	}
	
	
	system("pause");
	return 0;
}
