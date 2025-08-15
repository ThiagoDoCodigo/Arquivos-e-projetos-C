#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <locale.h>

int main(){

	int nFruta;
	float preco;
	float custo;
	
	printf("Digite abaixo quantas frutas deseja comprar: \n");
	scanf("%d",&nFruta);
	
	if(nFruta<=12){
		preco = 1.30;
		custo = nFruta*preco;
		
		printf("O preco ficara: ");
		printf("%.2f \n",custo);
	}
	
	if(nFruta>12){
		preco = 1;
		custo = nFruta*preco;
		
		printf("O preco ficara: ");
		printf("%.2f \n",custo);
	}
	
	



	system("pause");
	return 0;
}
