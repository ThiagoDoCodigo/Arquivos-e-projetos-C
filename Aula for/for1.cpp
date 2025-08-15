#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

struct pessoa{
	char nome[50];
	int idade;
	
};

typedef pessoa pessoas;

int main(){
	int nCadastro;
	int cont;
	bool acessar = true;
	int acesso;
	
	printf("Digite quantas pessoas cadastrar: ");
	scanf("%d",&nCadastro);
	fflush(stdin);
	
	pessoas dados1[nCadastro];
	
	for(int i = 0 ; i < nCadastro; i++){
		printf("\nDigite o nome da pessoa %d: ", i+1);
		fgets(dados1[i].nome,50,stdin);
		fflush(stdin);
		
		printf("\nDigite a idade da pessoa %d: ", i+1);
		scanf("%d",&dados1[i].idade);
		fflush(stdin);
		
		system("cls");
	}
	
	while(acessar){
		
		printf("Digite o numero de cadastro da pessoa para acessar seus dados:");
		scanf("%d",&acesso);
		fflush(stdin);
		acesso = acesso - 1;
		
		puts(dados1[acesso].nome);
		printf("\n");
		
		printf("Idade: %d\n",dados1[acesso].idade);
		
		if(dados1[acesso].idade >= 8 && dados1[acesso].idade <=10){
			printf("Pessoa mirin!");
		}
		
		if(dados1[acesso].idade >= 18){
			printf("Pessoa adulta!");
		}
		
		if(dados1[acesso].idade >=11 && dados1[acesso].idade <=17){
			printf("Pessoa junior!");
		}
		
		
		
		printf("Digite 1 para continuar ou 2 para encerrar: ");
		scanf("%d",&cont);
		
		if(cont == 2){
			acessar = false;
		}
	}
	
	system("pause");
	return 0;
}
