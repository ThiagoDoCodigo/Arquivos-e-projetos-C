#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

int main(){
	int qtd;
	int preco;
	bool acessar = true;
	int numeroP=0, valorTotal=0,valorProduto=0;
	;
	while(acessar){
		qtd = 0;
		preco = 0;
		valorProduto = 0;
		
		printf("\nDigite quantos produtos comprados: ");
		scanf("%d", &qtd);
		
		printf("\nDigite o valor do produto: ");
		scanf("%d", &preco);
		
		numeroP+= qtd;
		valorProduto+= qtd*preco;
		valorTotal += valorProduto;
		
		int cont;
		printf("\nDigite 1 para continuar ou 2 para encerrar: ");
		scanf("%d", &cont);
		if(cont == 2){
			acessar = false;
		}			
	}
	
	
	printf("\nQuantida de produtos: %d",numeroP);
	printf("\nValor total gasto: %d ", valorTotal);
	
	system("pause");
	return 0;
}
