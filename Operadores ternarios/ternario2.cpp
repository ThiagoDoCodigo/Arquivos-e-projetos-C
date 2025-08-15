#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	char sexo;
	
	printf("Digite M para masculino ou F para feminino: \n");
	scanf("%c", &sexo);
	
	sexo == 'M' ? printf("Masculino\n"): printf("Feminino\N");
	
	system("pause");
	return 0;
}
