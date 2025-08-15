#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#include<locale.h>

int main(){
	//Variaveis:
	int consulta;
	char nome[50];
	char plano;
	int especialidade,medico;
	int dia,mes,ano;
	int cont;
	
	
	
	printf("Digite abaixo 1 para agendar uma consulta ou 2 para cancelar o agendamento: \n");
	scanf("%d",&consulta);
	fflush(stdin);
	
	if(consulta == 2){
		printf("Agendamento cancelado!");
	}
	
	if(consulta != 1 && consulta !=2){
		printf("Comando invalido!");
	}
	
	if(consulta == 1){
		//Nome:
		printf("Digite abaixo seu nome completo SEM caracteres especiais: \n");
		fgets(nome,50,stdin);
		fflush(stdin);
		
		//Dia:
		printf("Digite abaixo o dia desejado: \n");
		scanf("%d",&dia);
		fflush(stdin);
		if(dia >30){
			printf("Comando invalido!\n");
			printf("Digite abaixo o dia desejado: \n");
			scanf("%d",&dia);
			fflush(stdin);
		}
		
		//Mes:
		printf("Digite abaixo o mes desejado: \n");
		scanf("%d",&mes);
		fflush(stdin);
		if(mes>12){
			printf("Comando invalido!");
			printf("Digite abaixo o mes desejado: \n");
			scanf("%d",&mes);
			fflush(stdin);
		}
		
		//Ano:
		printf("Digite abaixo o ano desejado: \n");
		scanf("%d",&ano);
		fflush(stdin);
		if(ano < 2023){
			printf("Comando invalido!\n");
			printf("Digite abaixo o ano desejado: \n");
			scanf("%d",&ano);
			fflush(stdin);
		}
		
		//Plano
		printf("Digite abaixo S para solicitar um plano de saude ou N para nao solicitar:\n");
		scanf("%c", &plano);
		fflush(stdin);
				
		//Especialidade:
		printf("Digite abaixo 1 para agendar com um pediatra ou 2 para agendar com um cardiologista: \n");
		scanf("%d",&especialidade);
		if(especialidade == 1){
			printf("Digite abaxio 1 para agendar com o Dr Ricardo ou 2 para agendar com a Dra Diana: \n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 2 && plano == 'S'){
				printf("Dra Diana nao aceita plano de saude!\n");
			}
			if(medico == 2 && plano == 's'){
				printf("Dra Diana nao aceita plano de saude!\n");
			}
		}
		if(especialidade == 2){
			printf("Digite abaixo 1 para agendar com a Dra Celia ou 2 para agendar com o Dr Rubens: \n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 1 && plano == 'S'){
				printf("Dra Celia nao aceita plano de saude!\n");
			}
			if(medico == 1 && plano == 's'){
				printf("Dra Celia nao aceita plano de saude!\n");
			}
		}
		
		printf("Aperte 1 para continuar: \n");
		scanf("%d",&cont);
		system("cls");
	}
	
	if(consulta == 1){
		printf("Nome: ");
		puts(nome);
		printf("\n");
		
		printf("Data: ");
		printf("%d",dia);
		printf("/");
		printf("%d",mes);
		printf("/");
		printf("%d \n",ano);
		
		if(plano == 's' || plano == 'S'){
			if(especialidade == 1){
				printf("Especialidade: pediatra\n");
				if(medico == 1){
					printf("Medico(a): Dr Ricardo\n");
					printf("Consulta gratuita!");
				}
				if(medico == 2){
					printf("Medico(a): Dra Diana\n");
					printf("Valor da consulta: 150 REAIS");
				}
			}
			if(especialidade == 2){
				printf("Especialidade: cardiologista\n");
				if(medico == 1){
					printf("Medico(a): Dra Celia\n");
					printf("Valor da consulta: 200 Reias");
				}	
				if(medico == 2){
					printf("Medico(a): Dr Rubens\n");
					printf("Consulta gratuita!");
				}
			}
		}
		
		if(plano == 'n' || plano == 'N'){
			if(especialidade == 1){
				printf("Especialidade: pediatra\n");
				if(medico == 1){
					printf("Medico(a): Dr Ricardo\Nn");
					printf("Valor da consulta: 150 REAIS");
				}
				if(medico == 2){
					printf("Medico(a): Dra Diana\n");
					printf("Valor da consulta: 150 REAIS");
				}
			}
			if(especialidade == 2){
				printf("Especialidade: cardiologista\n");
				if(medico == 1){
					printf("Medico(a): Dra Celia\n");
					printf("Valor da consulta: 200 REAIS");
				}	
				if(medico == 2){
					printf("Medico(a): Dr Rubens\n");
					printf("Valor da consulta: 200 REAIS");
				}
			}
		}		
	}


	system("pause");
	return 0;
}

