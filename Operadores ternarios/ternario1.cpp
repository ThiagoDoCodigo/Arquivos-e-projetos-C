#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	int a,b;
	
	printf("Digite abaixo 2 numeros: \n");
	scanf("%d %d",&a,&b);
	
	a > b ? printf("%d", a): printf("%d", b);
	
	system("pause");
	return 0;
}
