#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define programa "NoteMaster"

//O ALUNO PRECISA TIRAR UMA MÉDIA >= 7 PARA PASSAR
//MÉDIA ENTRE 5 E 6.9999 SERÁ REALIZADA A PROVA FINAL
//MÉDIA < 5 SERÁ REPROVADO

int main(){
	
	//Variáveis
	float nota1,nota2,trabalho,soma,media;
	int premio;
	int i=1;
	int decisao;
	int parada;
	
	char nome[50];
	
	//Nome do programa
	printf("%s\a\n",programa);
	printf("-------------------------------------------\n\n\n");
	
	//Numero de alunos que sera cadastrado
	printf("Digite abaixo o valor de quantos alunos serao cadastrados: \n");
	scanf("%d",&decisao);
	printf("-------------------------------------------\n\n");
	
	printf("\n\n");
	
		//Repetir cadastro de n alunos
		for(i ;i <= decisao; i++){
			
			//Numeração do aluno
			printf("Aluno numero: %d \n",i);
			printf("-------------------------------------------\n\n");
			
			//Instrução ao usuário
			printf("Escreva abaixo o nome do aluno: \n");
			
			//Dando entrada ao nome do aluno
			while (getchar() != '\n');
			scanf("%49[^\n]s", nome);
			fflush(stdin);
			printf("-------------------------------------------\n\n");
			
			//instrução ao usuário
			printf("Insira abaixo as notas de prova e trabalho do aluno(a): \n");
			
			//Nota da primeira prova
			printf("Primeira prova: ");
			scanf("%f",&nota1);
			printf("-------------------------------------------\n");
			
			//Nota da segunda prova
			printf("Segunda prova: ");
			scanf("%f",&nota2);
			printf("-------------------------------------------\n");
			
			//Nota do trabalho
			printf("Trabalho: ");
			scanf("%f",&trabalho);
			printf("-------------------------------------------\n");
			
			//Parâmetros para as variáveis
			soma = nota1 + nota2 + trabalho;
			media = soma/3;
			premio = media;
		
			//Saltar 2 linha
			printf("\n \n");
		
				//Condição para ser aprovado ou não
				if(media >= 7.0){
					printf("Aprovado(a) \n");
					printf("-------------------------------------------\n\n");
				}
				else{
					printf("Reprovado(a) \n");
					printf("-------------------------------------------\n\n");
				}
			
				//Condição para realizar a prova final
				if(media >= 5.0 && media < 7.0 ){
					printf("Direito a prova final \n");
					printf("-------------------------------------------\n\n");
				}
				
				//Condição para reprovar sem direito a prova final
				if(media < 5.0 ){
					printf("Sem direito de prova final \n");
					printf("-------------------------------------------\n\n");
				}
				
				//Premiação
				switch(premio){
					case 10:
						printf("Premiacao de 1000 reais \n");
						printf("-------------------------------------------\n\n");
						break;
						
					case 9:
						printf("Premiacao de 500 reais \n");
						printf("-------------------------------------------\n\n");
						break;
						
					case 8:
						printf("Premiacao de 200 reais \n");
						printf("-------------------------------------------\n\n");
						break;
						
					case 7:
						printf("Premiacao de 100 reais \n");
						printf("-------------------------------------------\n\n");
						break;
						
					default:
						printf("Estude mais! \n");
						printf("-------------------------------------------\n\n");
						break;
						
			
						
						
				}
			
			//Nome do aluno
			printf("Nome do aluno: ");
			printf("%s\n", nome);
			printf("-------------------------------------------\n\n");
			
			//Calculos realizado pela maquina e o valor da média
			printf("Media final: ");
			printf("(");
			printf("%.2f", nota1);	
			printf("+");
			printf("%.2f",nota2);
			printf("+");
			printf("%.2f",trabalho);
			printf(")/3=");
			printf("%.2f \n",media);
			printf("-------------------- FIM --------------------\n\n");
			
			//Decidir parada ou continuação
			printf("Digite 1 para encerrar ou 2 para continuar: ");
			scanf("%d",&parada);	
			printf("-------------------------------------------\n\n\n\n");		
			if(parada == 1){
					break;
			}
				
				
		}
		
	system("pause");
	return 0;
}
