#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	
	float n;
	
	printf("Digite um numero abaixo: \n");
	scanf("%f",&n);
	
	if(n>10){
		printf("Maior que 10");
	}else{
		printf("Menor que 10");
	}
	
	
	
	
	system("pause");
	return 0;
}
