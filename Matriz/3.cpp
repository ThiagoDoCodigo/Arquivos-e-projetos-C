#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int main(){
	int matriz[3][3];
	int matrizB[3][3];
	int i,j;
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite um valor para a matriz na posicao [%d][%d]: ",i,j);
			scanf("%d",&matriz[i][j]);
		}
	}
	
	printf("Matriz original:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d   ",matriz[i][j]);
		}
		printf("\n");
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			matrizB[i][j] = matriz[i][j]*2;
		}
	}
	
	printf("Matriz copia:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d   ",matrizB[i][j]);
		}
		printf("\n");
	}
	
	
	
	
	
	system("pause");
	return 0;
}
