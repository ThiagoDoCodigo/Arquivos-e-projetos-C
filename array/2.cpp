#include<stdio.h>
#include<stdlib.h>
#include<stdlib.h>

int main(){
	int vetorB[5];
	int vetorA[5];
	
	for(int i=0; i<5; i++){
		printf("Digite um valor para o vetor na posicao (%d): ", i);
		scanf("%d",&vetorA[i]);
		fflush(stdin);
	}
	
	for(int i = 0; i<5; i++){
		vetorB[i] = vetorA[i] * 10;
		printf("Vetor na posicao (%d): %d x 10 = %d\n",i, vetorA[i],vetorB[i]);
	}
	
	system("pause");
	return 0;
}
