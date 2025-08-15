#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

void mensagem(char texto[50]){
	puts(texto);
}

int main(){
	char texto[50];
	
	printf("\nDigite um texto: ");
	fgets(texto,50,stdin);
	fflush(stdin);
	
	mensagem(texto);
	
	system("pause");
	return 0;
}
