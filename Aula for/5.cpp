#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int main(){
	bool vezes = true;
	int n;
	int fator;
	int cont;
	
	while(vezes){
		fator = 1;
		printf("\nDigite um numero para obter seu valor fatorial: ");
		scanf("%d", &n);
		int n2 = n;
		
		for(n2; n2 > 0 ; n2--){
			fator = fator * n2;
		}
		printf("\n%d! = %d",n,fator);
		printf("\n\nDigite 1 para continuar ou 2 para encerrar: ");
		scanf("%d", &cont);
		if( cont == 2){
			vezes = false;
		}
	}
	
	
	
	
	system("pause");
	return 0;
}
