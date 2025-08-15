#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	
	//Declaração da matriz
	int matriz [3][3];
	int i,j;
	
	//Dando entrada via acesso da posição
	//Primeira linha
	printf("Digite 3 valores da primeira linha: \n");
	scanf("%d",&matriz[0][0]);
	scanf("%d",&matriz[0][1]);
	scanf("%d",&matriz[0][2]);
	
	//Segunda linha
	printf("Digite 3 valores da segunda linha: \n");
	scanf("%d",&matriz[1][0]);
	scanf("%d",&matriz[1][1]);
	scanf("%d",&matriz[1][2]);
	
	//Terceira linha
	printf("Digite 3 valores da terceira linha: \n");
	scanf("%d",&matriz[2][0]);
	scanf("%d",&matriz[2][1]);
	scanf("%d",&matriz[2][2]);
	printf("\n\n\n\n");
	
	//Escrevendo a primeira linha:
	
	for(i=0;i<3;i++){
		printf("%d ",matriz[0][i]);
	}
	printf("\n\n\n\n");
	
	//Escrevendo a matriz inteira:
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d ",matriz[i][j]);
		}
		printf("\n");
	}
	
	
	
	system("pause");
	return 0;
}
