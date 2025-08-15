#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define programa "CALCULADORA"

int main(){
	
	float a,b,soma,sub,mult,div,parada;
	int opcao;
	int i =1;
	
	
	printf("%s\n",programa);
	
	printf("DIGITE 1 para realizar uma soma\n");
	printf("DIGITE 2 para realizar uma subtracao\n");
	printf("DIGITE 3 para realizar uma multiplicacao\n");
	printf("DIGITE 4 para realizar uma divisao\n");
	
	
	for(i;i<= 100;i++){
		
		scanf("%d\n\a",&opcao);
		printf("-----------------------------------\n");
		
		switch(opcao){
			case 1:
				printf("Escreva 2 valores para realizar uma soma:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				soma=a + b;
				
				printf("Resultado: ");
				printf(".%2f",a);
				printf("+");
				printf("%",b);
				printf("=.%2f");
			break;
			
			case 2:
			printf("Escreva 2 valores para realizar uma subtracao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				sub=a - b;
				
				printf("Resultado: ");
				printf(".%2f",a);
				printf("-");
				printf("%",b);
				printf("=.%2f");
			break;	
			
			case 3:
			
			printf("Escreva 2 valores para realizar uma multiplicacao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				mult=a * b;
				
				printf("Resultado: ");
				printf(".%2f",a);
				printf("x");
				printf("%",b);
				printf("=.%2f");
			break;	
			
			case 4:
			printf("Escreva 2 valores para realizar uma divisao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				div=a / b;
				
				printf("Resultado: ");
				printf(".%2f",a);
				printf("/");
				printf("%",b);
				printf("=.%2f");
			break;
			
			
			
		}
		printf("----------------------------------\n");
		printf("Digite 1 para encerrar e 2 para realizar outra conta:");
		scanf("%f",parada);
		if(parada==1){
			break;
		}
		
	}
	
		
	
	system("pause");
	return 0;
}
