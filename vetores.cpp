#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main(){
	
	int vetor [5] = {1,2,3,4,5};
	float media;
	
	//acessar o 3:
	printf("%d",vetor[2]);
	printf("\n\n");
	
	//outro jeito de fazer:
	//acessar o 4
	int vetor2[5];
	
	vetor2[0]=1;
	vetor2[1]=2;
	vetor2[2]=3;
	vetor2[3]=4;
	vetor2[4]=5;
	
	printf("%d",vetor2[3]);
	printf("\n\n");
	
	//Media com vetores:
	
	media = (vetor2[0]+vetor2[1]+vetor2[2]+vetor2[3]+vetor2[4])/5;
	
	printf("%.2f",media);
	
	
	
	system("pause");	
	return 0;
}
