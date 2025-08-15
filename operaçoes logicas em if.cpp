#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define programa "Programa para definir se o aluno sera aprovado ou ficara de prova final"

//O ALUNO PRECISA TIRAR UMA MÉDIA >= 7 PARA PASSAR
//MÉDIA ENTRE 5 E 6.9 SERÁ REALIZADA A PROVA FINAL
//MÉDIA < 5 SERÁ REPROVADO

int main(){
	
	float a,b,c,soma,media;
	
	printf("%s \n \n",programa);
	printf("Insira as 3 notas do aluno a seguir: \n \n");
	
	//NOTA DA PRIMEIRA PROVA
	printf("Prova 1: ");
	scanf("%f",&a);
	
	//NOTA DA SEGUNDA PROVA
	printf("Prova 2: ");
	scanf("%f",&b);
	
	//NOTA DO TRABALHO EM GRUPO
	printf("Trabalho: ");
	scanf("%f",&c);
	printf("\n");
	
	soma = a + b + c;
	media = soma/3;
	
	printf("Resultado --> ");
	
		// APROVADO
		if(media >= 7.0){
			
			printf("APROVADO! \n \n");
		}
	
		//PROVA FINAL
		if(media >= 5.0 && media < 7.0){
			
			printf("PROVA FINAL \n \n");
		}
		
		//REPROVADO
		if(media < 5.0){
			
			printf("REPROVADO! \n \n");
		}
	
	//MÉDIA FINAL
	printf("Media final: ");
	printf("%2f.",a);
	printf(" + ");
	printf("%2f.",b);
	printf(" + ");
	printf("%2f.",c);
	printf(" /3 = ");
	printf("%2f.",media);
	
	system("pause");
	return 0;
}
