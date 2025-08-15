#include<stdio.h>
#include<stdlib.h>
#include<math.h>


//PROGRAMA PARA DEFINIR SE UMA PESSOA VIAJA DE GRAÇA DE ÔNIBUS

int main(){
	
	int idade;
		
	printf("Digite sua idade: ");
	scanf("%d",&idade);
	
	printf("Idade informada: ");
	printf("%d",idade);
	printf("\n");
	
		if(idade <= 5 || idade >= 60){
			
			printf("Possui direito a gratuidade \n");
		}
	
		if(idade > 5 && idade < 60){
			
			printf("Nao tem direito ao beneficio \n");
		}
	
	system("pause");
	return 0;
}
