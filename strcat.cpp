#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	char nome [20];
	char sobrenome[20];
	
	printf("Digite seu primeiro nome: \n");
	fgets(nome,20,stdin);
	fflush(stdin);
	printf("Digite seu sobrenome: \n");
	fgets(sobrenome,20,stdin);
	fflush(stdin);
	
	strcat(nome, sobrenome);
	puts(nome);
	
	
	
	
	
	system("pause");
	return 0;
}
