#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int main(){
	int matriz[3][3];
	int i,j;
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite uma valor para a matriz na posicao [%d][%d]: ",i,j);
			scanf("%d",&matriz[i][j]);
		}
	}
	
	for(i=0;i<3;i++){
		printf("%d  ", matriz[i][3-1-i]);
	}
	
	
	system("pause");
	return 0;
}
