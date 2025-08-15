#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#include<locale.h>

//Nome do programa
#define programa "NoteMaster"

//Definindo a struct:
struct dados{
	char nome[50];
	float prova[7];
	float trabalho[2];
	float mediaProv,mediaTrab,mediaG;
};

typedef dados dado;

int main(){
	//Idioma:
	setlocale(LC_ALL,"portuguese");
	
	//Nome do programa:
	printf("%s\n\n",programa);
	
	//Declarando as variáveis:
	int indprov,indtrab;
	int registro,Nregistro;
	int i,p,t;
	int acesso;
	char parada[1]={'s'};
	char parada2[1];
	int ok;
	
	//Número de alunos cadastrados:
	printf("Digite abaixo quantos alunos serão cadastrados: \n");
	scanf("%d",&registro);
	fflush(stdin);
	dado aluno[registro];
	printf("-------------------------------------------\n");
	
	for(i=0;i<registro;i++){
		aluno[i].mediaProv = 0.0;
    	aluno[i].mediaTrab = 0.0;
		
		//Nome do aluno:
		printf("Aluno: %d\n",i);
		printf("Digite abaixo o nome completo do aluno: \n");
		fgets(aluno[i].nome,50,stdin);
		fflush(stdin);
		
		//Notas de prova:
		printf("Digite abaixo as 7 notas de prova do aluno: \n");
		for(p=0;p<7;p++){
			printf("prova %d:",p+1);
			scanf("%f",&aluno[i].prova[p]);
			fflush(stdin);
		}
		printf("-------------------------------------------\n");
		
		//Notas de trabalho:
		printf("Digite abaixo as 2 notas de trabalho do aluno: \n");
		for(t=0;t<2;t++){
			printf("Trabalho %d:",t+1);
			scanf("%f",&aluno[i].trabalho[t]);
			fflush(stdin);
		}
		printf("-------------------------------------------\n");
		
		//Soma das provas:
		for(indprov=0;indprov<7;indprov++){
			aluno[i].mediaProv+=aluno[i].prova[indprov];
		}
		
		//Soma dos trabalhos:
		for(indtrab=0;indtrab<2;indtrab++){
			aluno[i].mediaTrab+=aluno[i].trabalho[indtrab];
		}
		
		aluno[i].mediaG=(aluno[i].mediaProv+aluno[i].mediaTrab)/9;
		
		system("cls");
		
	}
	
	for(acesso=0;acesso<registro;acesso++){
		//Acessar o aluno:
		printf("Digite o número de registro do aluno para acessar seus dados: \n");
		scanf("%d",&Nregistro);
		fflush(stdin);
		printf("Nome: ");
		puts(aluno[Nregistro].nome);
		printf("\n");
		printf("Média Geral: ");
		printf("%.2f\n", aluno[Nregistro].mediaG);
		printf("-------------------------------------------\n");
		
		//Consequência das notas:
		if(aluno[Nregistro].mediaG>=7.00){
			printf("Aprovado(a)\n");
		}else{
			printf("Reprovado(a)\n");	
		}
		
		if(aluno[Nregistro].mediaG<5.00){
			printf("Sem direito a prova final\n");
		}
		if(aluno[Nregistro].mediaG>=5.00 && aluno[Nregistro].mediaG<7.00){
			printf("Direito a prova final\n");
		}
		
		printf("Digite s para encerrar e n para continuar acessando\n");
		gets(parada2);
		fflush(stdin);
		ok=strcmp(parada,parada2);
		
		if(ok==0){
			break;
		}
		
		system("cls");
	}
	
	
	
	printf("Programa feito por Thiago Ferreira \n");
	
	system("pause");	
	return 0;
}
