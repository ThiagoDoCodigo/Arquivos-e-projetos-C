#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	int a,b,c,maior;
	
	printf("Digite abaixo 3 numeros: \n");
	scanf("%d %d %d",&a,&b,&c);
	
	if(a > b && a > c){
		maior=a;
	}
	
	if(b > a && b > c){
		maior=b;
	}
	
	if(c > b && c > b){
		maior=c;
	}
	
	printf("Maior: %d", maior);
	
	
	system("pause");
	return 0;
}
