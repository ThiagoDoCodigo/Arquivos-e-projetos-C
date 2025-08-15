#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	
	int n1,n2;
	
	printf("Digite 2 valores abaixo: \n");
	scanf("%d",&n1);
	scanf("%d",&n2);
	
	if(n1<n2){
		printf("%d",n1);
		printf(" E menor que ");
		printf("%d",n2);
	}else{
		printf("%d",n2);
		printf(" E menor que ");
		printf("%d",n1);
	}
	
	
	system("pause");
	return 0;
}
