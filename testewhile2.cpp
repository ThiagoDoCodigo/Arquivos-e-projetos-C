#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


int main(){
	float n=0;
	int i=0;
	
	printf("Digite um numero: ");
	scanf("%f",&n);
	
	do{
		if(n>=1){
			n=n/2;
			i++;
		}
		if(n<1){
			break;
		}
	}while(true);
	
	printf("Dividido %d vezes\n",i);
	
	system("pause");
	return 0;
	
}
