#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

int main(){
	int i;
	
	printf("Digite um numero: \n");
	scanf("%d",&i);
	
	if(i > 0){
		while(i>=0){
			printf("%d\n",i);
			i--;	
		}
	}
	
	if( i < 0){
		while(i<=0){
			printf("%d\n",i);
			i++;
		}
	}
	
	
	system("pause");
	return 0;
}
