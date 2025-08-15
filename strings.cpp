#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main(){
	
	char nome [50];
	
	printf("Digite seu nome abaixo \n");
	scanf("%50[^\n]s", nome);
	
	printf("%s", nome);
	
	
	system("pause");
	return 0;
	
}
