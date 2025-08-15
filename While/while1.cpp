#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

int main(){
	int numero;
	int i;
	
	printf("Digite abaixo um numero para ver os proximos:\n");
	scanf("%d",&i);
	printf("Digite abaixo ate qual numero contar:\n");
	scanf("%d",&numero);
	
	while(i<=numero){
		printf("%d\n",i);
		i++;
	}
	
	
	system("pause");
	return 0;
}

