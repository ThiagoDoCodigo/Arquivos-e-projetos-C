#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	char nome1 [20];
	char nome2 [20];
	
	//antes do strcpy:
	printf("antes do strcpy\n");
	printf("Digite 2 nomes: \n");
	fgets(nome1,20,stdin);
	fflush(stdin);
	fgets(nome2,20,stdin);
	fflush(stdin);
	
	puts(nome1);
	puts(nome2);
	
	
	//depois do strcpy:
	printf("depois do strcpy\n");
	strcpy(nome1,nome2);
	
	puts(nome1);
	puts(nome2);
	
	
	
	
	system("pause");
	return 0;
}
