#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	
	int anoNas,anoAtual,idade;
	
	printf("Digite abaixo seu ano de nascimento: \n");
	scanf("%d", &anoNas);
	
	printf("Digite abaixo o ano atual: \n");
	scanf("%d",&anoAtual);
	
	idade = anoAtual - anoNas;
	
	if(idade>=18){
		printf("Direito a voto!\n");
	}else{
		printf("Sem direito a voto!\n");
	}
	
	
	
	system("pause");
	return 0;
}
