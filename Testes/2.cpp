#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<stdbool.h>

struct aluno{
	char nome[50];
	float notas[3];
	float media;
};
typedef aluno alunos;

float media(float notas[3]){
	float media = 0;
	float soma = 0;
	
	for(int i = 0; i < 3; i++){
		soma+=notas[i];
	}
	media = soma/3;
	
	return media;
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	int cadastros;
	
	printf("Seja bem vindo ao programa!\n\n\n");
	printf("Digite quantos alunos serão cadastrados:");
	scanf("%d",&cadastros);
	fflush(stdin);
	
	alunos dados[cadastros];
	
	for(int i = 0; i < cadastros; i++){
		dados[i].media = 0;
		
		
		printf("Cadastro do aluno: %d", i+1);
		printf("\nDigite o nome do aluno: ");
		fgets(dados[i].nome,50,stdin);
		fflush(stdin);
		
		printf("Digite as 3 notas do aluno:\n");
		for(int j=0; j < 3; j++){
			printf("Nota %d: ", j+1);
			scanf("%f",&dados[i].notas[j]);
			fflush(stdin);
		}
		dados[i].media = media(dados[i].notas);
		
		printf("Digite 1 para continuar o cadastro ou 2 para encerrar: ");
		int cont;
		scanf("%d",&cont);
		fflush(stdin);
		
		if(cont == 2){
			system("cls");
			break;
		}
		system("cls");
	}
	
	while(bool acessar = true){
		int acesso= 0;
		printf("Digite o cadastro do aluno para obter seus dados: ");
		scanf("%d",&acesso);
		fflush(stdin);
		acesso = acesso -1;
		printf("Nome: ");
		puts(dados[acesso].nome);
		printf("\nNotas 1: %0.2f", dados[acesso].notas[0]);
		printf("\nNotas 2: %0.2f", dados[acesso].notas[1]);
		printf("\nNotas 3: %0.2f", dados[acesso].notas[2]);
		printf("\nMédia: %0.2f", dados[acesso].media);
		
		if(dados[acesso].media >= 7 ){
			printf("\nAprovado(a)\n");
		}
		if(dados[acesso].media < 7 && dados[acesso].media >=5){
			printf("\nReprovado(a), direito a prova final\n");
		}
		if(dados[acesso].media < 5 ){
			printf("\nReprovado(a), sem direito a prova final\n");
		}
		
		int acessarAlunos = 0;
		printf("Digite 1 para continuar os acessos ou 2 para encerrar: ");
		scanf("%d",&acessarAlunos);
		fflush(stdin);
		
		if(acessarAlunos == 2){
			acessar = false;
		}
		
		system("cls");
	}
	
	
	system("pause");
	return 0;
}
