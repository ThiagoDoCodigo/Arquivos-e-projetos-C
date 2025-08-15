#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int separador(int qtd){
	for(int i = 0 ; i < qtd ; i++){
		printf("\n----------------------------\n");
	}
}

int main(){
	int qtd = 0;
	
	printf("Digite quantos separadores usar:");
	scanf("%d", &qtd);
	separador(qtd);
	printf("Ola mundo!");
	separador(qtd);
}
