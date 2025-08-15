#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int main(){
	int matrizA [3][3];
	int matrizB [3][3];
	int matrizSoma [3][3];
	int i,j;
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite uma valor para a matriz A na posicao [%d][%d]: ",i,j);
			scanf("%d",&matrizA[i][j]);
		}
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite uma valor para a matriz B na posicao [%d][%d]: ",i,j);
			scanf("%d",&matrizB[i][j]);
		}
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			matrizSoma[i][j] = matrizA[i][j]+matrizB[i][j];
		}
	}
	
	
	printf("MATRIZ A: \n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d   ",matrizA[i][j]);
		}
		printf("\n");
	}
	
	printf("MATRIZ B: \n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d   ",matrizB[i][j]);
		}
		printf("\n");
	}
	
	printf("MATRIZ SOMA: \n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d   ",matrizSoma[i][j]);
		}
		printf("\n");
	}
	
	
	system("pause");
	return 0;
}
