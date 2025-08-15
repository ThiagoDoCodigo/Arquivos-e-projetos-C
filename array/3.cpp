#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int main(){
	
	int maior = 0,c;
	int posicao;
	bool aceitar;


	while(aceitar = true){
		printf("Digite um tamanho para o vetor: ");
		scanf("%d",&c);
		if(c >= 0 ){
			aceitar = false;
		}
	}	
	
	int n[c];
	
	for(int i = 0; i < c; i++){
			printf("Digite um numero: ");
			scanf("%d",&n[i]);
	}
	
	for(int i=0; i < c; i++){
		if(n[i] > maior){
			maior = n[i];
			posicao = i;
		}
	}
	
	printf("O maior numero e %d e esta na posicao %d do vetor",maior,posicao);
	
	
	
	system("pause");
	return 0;
}
