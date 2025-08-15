#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	
	int minutos,horas;
	
	printf("Digite quantos minutos se passaram:\n");
	scanf("%d",&minutos);
	
	horas = minutos/60;
	
	if(horas>=4){
		printf("Passaram 4 horas ou mais!");
	}else{
		printf("Passou pouco tempo!");
	}
	
	
	
	
	
	
	
	system("pause");
	return 0;
}
