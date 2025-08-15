#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//Calcular se um aluno será aprovado

int main(){
	
	float a,b,c,soma,media;
	
	printf("Ensira no campo abaixo as 3 notas do aluno: \n");
	
	//Notas do aluno
	scanf("%f",&a);
	scanf("%f",&b);
	scanf("%f",&c);
	
	soma = a + b + c;
	media = soma/3;
	
	printf("Media: %f \n",media);
	
	
		if(media >= 7.0){
			
			printf("APROVADO! \n");	
		}	
		
		if(media < 7.0){
			
			printf("REPROVADO! \n");
		}
		
		
	system("pause");	
	return 0;
}
