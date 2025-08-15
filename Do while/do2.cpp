#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

int main(){
	int soma,n,i=0,media;
	bool repetir = true;
	
	do{
		printf("Digite numeros seguidos do outro para calcular uma media:\n");
		scanf("%d",&n);
		soma = soma +n;
		
		i++;
		
		if(n == 9999){
			repetir=false;
			soma = soma-9999;
		}
		
		
	}while(repetir);
	media = soma / (i-1);
	printf("Media dos numeros: %d\n",media);
	
	system("pause");
	return 0;
}
