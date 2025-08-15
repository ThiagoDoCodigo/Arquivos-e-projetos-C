#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	int soma,divisao,subtracao,multiplicacao,a,b,c;
	
	printf("Digite 1 para realizar uma soma \n");
	printf("Digite 2 para realizar uma subtracao \n");
	printf("Digite 3 para realizar uma multiplicacao \n");
	printf("Digite 4 para realizar uma divisao \n");
	
	scanf("%d",&a);
	
	
		//SOMA
		if(a==1){
			
			scanf("%d",&b);
			scanf("%d",&c);
			
			soma = b + c;
			
			printf("%d",b);
			printf(" + ");
			printf("%d",c);
			printf(" = %d", soma);
		}
	
	
		//SUBTRAÇÃO
		if(a==2){
			
			scanf("%d",&b);
			scanf("%d",&c);
			
			subtracao = b - c;
			
			printf("%d",b);
			printf(" - ");
			printf("%d",c);
			printf(" = %d", subtracao);
		}	
	
		
		//MULTIPLICAÇÃO	
		if(a==3){
			
			scanf("%d",&b);
			scanf("%d",&c);
			
			multiplicacao = b * c;
			
			printf("%d",b);
			printf(" x ");
			printf("%d",c);
			printf(" = %d", multiplicacao);
		}	
	
	
		//DIVISÃO
		if(a==4){
			
			scanf("%d",&b);
			scanf("%d",&c);
			
			divisao = b / c;
			
			printf("%d",b);
			printf(" / ");
			printf("%d",c);
			printf(" = %d", divisao);
		}	
		
		
	system("pause");
	return 0;
}
