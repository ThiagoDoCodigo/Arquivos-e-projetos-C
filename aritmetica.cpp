#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	int A,B,soma,sub,div,mult,media;
	
	printf("Digite 2 valores para calcular as 4 operacoes matematicas e uma media: \n");
	scanf("%d", &A);
	scanf("%d", &B);
	
	soma = A + B;
	sub = A - B;
	div = A / B;
	mult = A * B;
	media = soma/2;
	
	//SOMA
	printf("%d",A);
	printf(" + ");
	printf("%d",B);
	printf(" = %d \n",soma);
	
	//SUBTRAÇÃO
	printf("%d",A);
	printf(" - ");
	printf("%d",B);
	printf(" = %d \n",sub);
	
	//DIVISÃO
	printf("%d",A);
	printf(" / ");
	printf("%d",B);
	printf(" = %d \n",div);
	
	//MULTIPLICAÇÃO
	printf("%d",A);
	printf(" x ");
	printf("%d",B);
	printf(" = %d \n",mult);
	
	//MÉDIA
	printf("(");
	printf("%d",A);
	printf(" + ");
	printf("%d",B);
	printf(")");
	printf("/2");
	printf(" = %d \n",media);
	
	system("pause");
	return 0;	
	
}

