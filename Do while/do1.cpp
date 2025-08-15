#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	int i = 1, vezes;
	int peso;
	char nome[50];
	
	printf("Digite abaixo quantas pessoa cadastrar: \n");
	scanf("%d",&vezes);
	fflush(stdin);
	
	do{
		printf("Digite o nome da pessoa: %d\n",i);
		fgets(nome,50,stdin);
		fflush(stdin);
		printf("Digite o peso da pessoa: %d\n",i);
		scanf("%d",&peso);
		fflush(stdin);
		
		printf("Nome:");
		puts(nome);
		printf("Peso: %d \n",peso);
		system("cls");
		i++;
	}while(i<=vezes);
	
	system("pause");
	return 0;
}
