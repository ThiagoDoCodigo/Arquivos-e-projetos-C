#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int main(){
	int matriz[3][3];
	int i,j;
	int produto=1;
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite um valor para a matriz na posicao [%d][%d]: ",i,j);
			scanf("%d",&matriz[i][j]);
		}
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d",matriz[i][j]);
		}
		printf("\n");
	}
	
	for(i=0;i<3;i++){
		produto=produto*matriz[i][1];	
	}
	
	printf("Produto: %d\n",produto);
	
	system("pause");
	return 0;
}
