#include <stdio.h>
#include<stdlib.h>
#include<math.h>

#define programa "CALCULADORA"

int main(){
	
	float a,b,soma,sub,mult,div;
	int i=1;
	int decisao;
	int encerrar;
	
	printf("%s\n\n",programa);
	
	for(i;i<=100;i++){
	
	printf("Digite 1 para fazer uma soma: \n");
	printf("Digite 2 para fazer uma subtracao: \n");
	printf("Digite 3 para fazer uma multiplicacao: \n");
	printf("Digite 4 para fazer uma divisao: \n\n");
	scanf("%d",&decisao);
	printf("-----------------------------------------\n");
	
		switch(decisao){
			case 1:
				printf("Digite 2 valores para realizar uma soma:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				soma = a+b;
				
				printf("%.2f",a);
				printf("+");
				printf("%.2f",b);
				printf("=");
				printf("%.2f",soma);
				printf("\n\n");
			break;
			
			case 2:
				printf("Digite 2 valores para realizar uma subtracao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				sub = a-b;
				
				printf("%.2f",a);
				printf("-");
				printf("%.2f",b);
				printf("=");
				printf("%.2f",sub);
				printf("\n\n");
			break;
			
			case 3:
				printf("Digite 2 valores para realizar uma multiplicacao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				mult = a*b;
				
				printf("%.2f",a);
				printf("x");
				printf("%.2f",b);
				printf("=");
				printf("%.2f",mult);
				printf("\n\n");
			break;
			
			case 4:
				printf("Digite 2 valores para realizar uma divisao:\n");
				scanf("%f",&a);
				scanf("%f",&b);
				
				div = a/b;
				
				printf("%.2f",a);
				printf("/");
				printf("%.2f",b);
				printf("=");
				printf("%.2f",div);
				printf("\n\n");
			break;		
		}
	
	printf("Digite 1 para encerrar e 2 para continuar: \n");
	scanf("%d",&encerrar);
	printf("-----------------------------------------\n");
	printf("\n\n");
		if(encerrar == 1){
		break;
		}
	
	
	}
	
	system("pause");
	return 0;
}
