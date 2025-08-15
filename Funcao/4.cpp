#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int dobro(int numero){
	int dobrado;
	dobrado = numero * 2;
	printf("O dobro de %d é %d\n",numero,dobrado);
}

int main(){
	int numero;
	
	setlocale(LC_ALL,"Portuguese");
	printf("Digite um numero para calcular seu dobro: ");
	scanf("%d", &numero);
	printf("\n\n");
	dobro(numero);
	
	system("pause");
	return 0;
}
