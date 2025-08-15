#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	int a,b,soma;
	
	printf("Digite 2 valores para obter uma soma --> \n");
	scanf("%d",&a);
	scanf("%d",&b);
	
	soma = a+b;
	
	printf("soma = %d \n",soma);
	
	soma ++;
	printf("com incremento = %d \n",soma);
	
	soma --;
	printf("com decremento = %d \n",soma);
	
	soma +=2;
	printf("com incremento de + 2 = %d \n",soma);
	
	soma -=2;
	printf("com decremento de - 2 = %d \n",soma);
	
	soma *=2;
	printf("multiplicando por 2 = %d \n",soma);
	
	soma /=2;
	printf("dividindo por 2 = %d \n",soma);
	
	system("pause");
	return 0;
	
}
