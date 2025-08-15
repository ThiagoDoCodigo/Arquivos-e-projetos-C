#include<stdio.h>
#include<stdlib.h>
#include<stdlib.h>

int main(){
	
	int numero[10];
	int n;
	int achei;
	
	for(int i = 0; i < 10; i++){
		printf("Digite o numero %d: ", i+1);
		scanf("%d",&numero[i]);
		fflush(stdin);
	}
	
	printf("\nDigite um numero para compara-lo ao vetor: ");
	scanf("%d",&n);

	
	for(int i=0 ; i < 10 ; i++){
		
		if(n == numero[i]){
			achei = 1;
			break;
		}	
	}
	if(achei ==1){
		printf("Achei!!");
	}else{
		printf("Nao achei!!");
	}
	
	
	
	system("pause");
	return 0;
}
