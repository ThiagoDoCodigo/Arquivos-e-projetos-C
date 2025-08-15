#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	int n;
	int i,s,s2;
	float somatorio;
	
	printf("Digite abaixo quantos números serão somados: \n");
	scanf("%d",&n);
	fflush(stdin);
	float soma[n];
	
	for(i=0;i<100;i++){
	
	for(s=0;s<n;s++){
		scanf("%f",&soma[s]);
		fflush(stdin);
	}
		
	for(s2=0;s2<n;s++){
		somatorio+=soma[s2];
		
	}
	printf("Somatorio:");
	printf("%.2f", somatorio);
	system("cls");
	
	}
	
	
	
	
	
	system("pause");
	return 0;
}
