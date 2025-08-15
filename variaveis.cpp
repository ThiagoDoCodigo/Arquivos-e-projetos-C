#include<stdio.h>
#include<stdlib.h>

#define text "Thiago Ferreira Goncalves"


int main(){
	
	int idade = 0;
	int peso = 0;
	float altura = 0.00;
	char hobbie[50]="";
	
	printf("Digite sua idade: \n");
	scanf("%d", &idade);
	
	printf("digite seu peso: \n");
	scanf("%d", &peso);
	
	printf("digite sua altura: \n");
	scanf("%f", &altura);
	
	printf("Digite seu hobbie: \n");
	scanf("%s", &hobbie);
	
	printf("%s \n",text);
	printf("Idade = %d \n", idade);
	printf("Peso = %d \n", peso);
	printf("Altura = %2f. \n", altura);
	printf("Hobbie = %s \n", hobbie);
	
	
	system("pause");
	return 0;
	
	
}
