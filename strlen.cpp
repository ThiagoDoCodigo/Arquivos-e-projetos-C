#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	char nome[50];
	int i;
	
	printf("Digite seu nome: \n");
	fgets(nome,50,stdin);
	fflush(stdin);
	
	i=strlen(nome);
	
	//impressao posiçao a posiçao:
	
	for(i=0;i<strlen(nome);i++){
		printf("%c",nome[i]);
	}
	
	
	system("pause");
	return 0;
}
