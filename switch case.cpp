#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<locale.h>

#define programa "EasyCalc"

//Calculadora

int main(){
	
	int decisao;
	float a,b,soma,sub,mult,div;
	
	//Nome do programa
	printf("%s \n\n",programa);
	
	//Orientação ao usuário
	printf("Digite 1 para realizar uma soma \n");
	printf("Digite 2 para realizar uma subtracao \n");
	printf("Digite 3 para realizar uma multiplicacao \n");
	printf("Digite 4 para realizar uma divisao \n\n\n");
	
	//Entrada de dados para tomar uma decisão
	scanf("%d",&decisao);
		
		switch(decisao){
			case 1:
				//Título
				printf("SOMA: \n");
				//Orientação
				printf("Digete 2 valores para realizar uma soma \n");
				
				//Entrada de valores
				scanf("%f",&a);
				scanf("%f",&b);
				
				//Soma
				soma = a+b;
				
				//Resultado
				printf("resultado: \n");
				printf("%f",a);
				printf(" + ");
				printf("%f",b);
				printf(" = ");
				printf("%f", soma);
			
				break;
				
				case 2:
				//Título
				printf("SUBTRACAO: \n");
				//Orientação
				printf("Digete 2 valores para realizar uma subtracao: \n");
				
				//Entrada de valores
				scanf("%f",&a);
				scanf("%f",&b);
				
				//Subtracao
				sub = a-b;
				
				//Resultado
				printf("resultado: \n");
				printf("%f",a);
				printf(" - ");
				printf("%f",b);
				printf(" = ");
				printf("%f", sub);
			
				break;
				
				case 3:
				//Título
				printf("MULTIPLICACAO: \n");
				//Orientação
				printf("Digete 2 valores para multiplica-los: \n");
				
				//Entrada de valores
				scanf("%f",&a);
				scanf("%f",&b);
				
				//Multiplicação
				mult = a*b;
				
				//Resultado
				printf("resultado: \n");
				printf("%f",a);
				printf(" x ");
				printf("%f",b);
				printf(" = ");
				printf("%f", mult);
			
				break;
				
				case 4:
				//Título
				printf("DIVISA0: \n");
				//Orientação
				printf("Digete um valor e um dividendo: \n");
				
				//Entrada de valores
				scanf("%f",&a);
				scanf("%f",&b);
				
				//Soma
				div = a/b;
				
				//Resultado
				printf("resultado: \n");
				printf("%f",a);
				printf(" / ");
				printf("%f",b);
				printf(" = ");
				printf("%f", div);
			
				break;	
		}
	
	system("pause");
	return 0;
}
