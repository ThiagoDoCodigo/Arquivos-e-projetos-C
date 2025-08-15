#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	
	float a,b,soma,media;
	
	printf("Digite as duas notas do aluno: ");
	scanf("%f",&a);
	scanf("%f",&b);
	
	soma = a + b;
	media = soma/2;
	
		if(media >= 7){
			
			printf("Aprovado \n\n");
		}
		else{
			
			printf("Reprovado \n\n");
			
		}
	
		if(media < 5){
			
			printf("Prova final \n");
			
		}
		
		else{
			
			printf("Sem prova final \n");
			
		}
	system("pause");
	return 0;
}
