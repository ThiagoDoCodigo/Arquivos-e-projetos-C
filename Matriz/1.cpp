#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

int main(){
	int matriz [3][3];
	int i,j;
	
	printf("Bem vindo! Digite a seguir valores para completar uma coluna: \n");
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("Digite o valor da matriz na posicao [%d][%d]:",i,j);
			scanf("%d",&matriz[i][j]);
		}
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if( i != j){
				printf("%d-",matriz[i][j]);
			}
		}
		printf("\n");
	}
	
	
	
	system("pause");
	return 0;
}
