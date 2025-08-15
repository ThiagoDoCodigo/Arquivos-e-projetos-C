#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	int a = 0;
	int b = 0;
	int soma;

	
	printf("Escreva dois numeros para soma-los \n");
	
	scanf("%d", &a);
	scanf("%d", &b);
	
	soma = (a+b);
	
	printf("%d",a);
	printf("%d",b);
	
	system("pause");
	return 0;
}
