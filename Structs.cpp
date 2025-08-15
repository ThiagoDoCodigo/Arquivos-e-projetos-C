#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include <string.h>


struct dados{
	int idade;
	float peso;
	char nome[20];
};

typedef struct dados dados;

int main(){
	setlocale(LC_ALL,"portuguese");
	
	dados pessoa;
	
	printf("Digite abaixo a idade: \n");
	scanf("%d",&pessoa.idade);
	fflush(stdin);
	
	printf("Digite abaixo o peso: \n");
	scanf("%f",&pessoa.peso);
	fflush(stdin);
	
	printf("Digite abaixo o nome: \n");
	fgets(pessoa.nome,20,stdin);
	fflush(stdin);
	
	printf("%d \n",pessoa.idade);
	printf("%.2f \n",pessoa.peso);
	puts(pessoa.nome);
	
	
	
	
	
	
	system("pause");
	return 0;
}
