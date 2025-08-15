#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	char senha [20] = {"SENHA"};
	char confere [20];
	int ok;
	
	printf("Digite a senha do programa: \n");
	gets(confere);
	fflush(stdin);
	
	ok = strcmp(senha,confere); 
	

	
	if(ok==0){
		printf("CORRETA");
	}
	else{
		printf("INCORRETA");
	}
	
	
	
	
	system("pause");
	return 0;
}
