#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define programa "NoteMaster"

//O ALUNO PRECISA TIRAR UMA MÉDIA >= 7 PARA PASSAR
//MÉDIA ENTRE 5 E 6.9 SERÁ REALIZADA A PROVA FINAL
//MÉDIA < 5 SERÁ REPROVADO

int main(){
	
	//Variáveis
	float nota1,nota2,trabalho,soma,media;
	int premio;
	
	//Nome do programa
	printf("%s\n\n\n\a",programa);
	
	//instrução ao usuário
	printf("Insira abaixo as notas de prova e trabalho do aluno(a): \n");
	
	//Nota da primeira prova
	printf("Primeira prova: ");
	scanf("%f",&nota1);
	
	//Nota da segunda prova
	printf("Segunda prova: ");
	scanf("%f",&nota2);
	
	//Nota do trabalho
	printf("Trabalho: ");
	scanf("%f",&trabalho);
	
	//Parâmetros para as variáveis
	soma = nota1 + nota2 + trabalho;
	media = soma/3;
	premio = media;
	
	//Saltar 2 linha
	printf("\n \n");
	
		//Condição para ser aprovado ou não
		if(media >= 7.0){
			printf("Aprovado(a) \n\n");
		}
		else{
			printf("Reprovado(a) \n\n");
		}
	
		//Condição para realizar a prova final
		if(media >= 5.0 && media < 7.0 ){
			printf("Direito a prova final \n\n\n");
		}
		
		//Condição para reprovar sem direito a prova final
		if(media < 5.0 ){
			printf("Sem direito de prova final \n\n\n");
		}
		
		//Premiação
		switch(premio){
			case 10:
				printf("Premiacao de 1000 reais \n\n");
				break;
				
			case 9:
				printf("Premiacao de 500 reais \n\n");
				break;
				
			case 8:
				printf("Premiacao de 200 reais \n\n");
				break;
				
			case 7:
				printf("Premiacao de 100 reais \n\n");
				break;
				
			default:
				printf("Estude mais! \n\n");
				break;
		}
		
		
	//Calculos realizado pela maquina e o valor da média
	printf("Calculos realizados --> ");
	printf("(");
	printf("%2f", nota1);	
	printf("+");
	printf("%2f",nota2);
	printf("+");
	printf("%2f",trabalho);
	printf(")/3=");
	printf("%2f",media);
	printf("\n\n");
	
	system("pause");
	return 0;
}
