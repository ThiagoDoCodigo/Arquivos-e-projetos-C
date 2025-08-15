#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>


void separador(){
	printf("\n---------------------------\n");
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	separador();
	printf("Olá mundo!!");
	separador();
	
	system("pause");
	return 0;
	
}
