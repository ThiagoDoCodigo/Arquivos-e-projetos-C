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
	int i;
	
	//cadastrar 3 pessoas:
	dados pessoa[3];
	
	for(i=0;i<3;i++){
	printf("Digite abaixo a idade: \n");
	scanf("%d",&pessoa[i].idade);
	fflush(stdin);
	
	printf("Digite abaixo o peso: \n");
	scanf("%f",&pessoa[i].peso);
	fflush(stdin);
	
	printf("Digite abaixo o nome: \n");
	fgets(pessoa[i].nome,20,stdin);
	fflush(stdin);
		
	}
	
	system("pause");
	return 0;
}
