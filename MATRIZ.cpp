#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL,"portuguese");
	
	//Declaração da matriz
	int matriz [3][3];
	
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
	
	
	
	
	
	system("pause");
	return 0;
}
