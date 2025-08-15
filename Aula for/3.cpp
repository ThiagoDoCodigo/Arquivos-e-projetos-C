#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

int main(){
	int numero;
	int tabuada[10];
	
		printf("\nDigite um numero para calcular sua tabuada: ");
		scanf("%d", &numero);
		
	for(int i = 0; i < 10; i++){
		
		tabuada[i] = numero * (i+1);
		
		printf("\nTabuada de %d x %d = %d \n", numero, i+1, tabuada[i]);
	}
	
	
	while(bool acessar = true){
		int acesso;
		printf("Digite qual tabuada acessar: ");
		scanf("%d",&acesso);
		acesso = acesso - 1;
		
		printf("valor = %d \n", tabuada[acesso]);
		int parar;
		printf("Digite 1 para continuar ou 2 para cancelar: ");
		scanf("%d", &parar);
		
		if(parar == 2){
			acessar = false;
		}
	}
	
	
	
	system("pause");
	return 0;
}
