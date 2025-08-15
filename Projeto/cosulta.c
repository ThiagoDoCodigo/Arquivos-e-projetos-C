#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<locale.h>
#include<string.h>

int main(){
	setlocale(LC_ALL,"portuguese");
		
	//Variaveis:
	char nome[50];
	int dia,mes,ano;
	char plano;
	int medico,especialidade;
	int consulta;
	int cont;
	
	printf("Digite abaixo 1 para realizar um agendamento ou 2 para cancelar: \n");
	scanf("%d",&consulta);
	fflush(stdin);
	printf("---------------------------------------------------------------------------------\n");
	
	if(consulta != 1 && consulta !=2){
		printf("Comando incorreto!");
	}
	
	if(consulta == 2){
		printf("Solicitacao cancelada!");
	}
	
	if(consulta == 1){
		
		//Nome:
		printf("Digite abaixo seu nome completo SEM caracteres especiais: \n");
		fgets(nome,50,stdin);
		fflush(stdin);
		printf("---------------------------------------------------------------------------------\n");
		
		//Dia:
		printf("Digite abaixo o dia da consulta: \n");
		scanf("%d",&dia);
		fflush(stdin);
		if(dia > 30){
			printf("Comando invalido! \n");
		}
		printf("---------------------------------------------------------------------------------\n");
		
		//mes:
		printf("Digite abaixo o mes da consulta: \n");
		scanf("%d",&mes);
		fflush(stdin);
		if(mes > 12){
			printf("Comando invalido! \n");
		}
		printf("---------------------------------------------------------------------------------\n");
		
		//Ano:
		printf("Digite abaixo o ano da consulta: \n");
		scanf("%d",&ano);
		fflush(stdin);
		if(ano < 2023){
			printf("Comando invalido! \n");
		}
		printf("---------------------------------------------------------------------------------\n");
		
		//Plano de saude:
		printf("Digite abaixo S para solicitar um plano de saude ou N para nao solicitar:\n");
		scanf(" %c",&plano);
		fflush(stdin);
		printf("---------------------------------------------------------------------------------\n");
		
		//Especialidade:
		printf("Digite abaixo 1 para marcar uma consulta com um pediatra ou 2 para marcar com um cardiologista: \n");
		scanf("%d",&especialidade);
		fflush(stdin);
		printf("---------------------------------------------------------------------------------\n");
		if(especialidade == 1){
			printf("Digite abaixo 1 para marcar com o DR Ricardo ou 2 para marcar com a DRa Diana: \n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 2 && plano == 's'){
				printf("Dr Ricardo nao aceita plano de saude! \n");
			}
			if(medico == 2 && plano == 'S'){
				printf("Dr Ricardo nao aceita plano de saude! \n");
			}
		}
		if(especialidade == 2){
			printf("Digite abaixo 1 para marcar com a DRa Celia ou 2 para marcar com o DR Rubens: \n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 1 && plano == 's'){
				printf("Dr Ricardo nao aceita plano de saude! \n");
			}
			if(medico == 1 && plano == 'S'){
				printf("Dr Ricardo nao aceita plano de saude! \n");
			}
		}
		printf("---------------------------------------------------------------------------------\n");
		printf("Digite 1 para continuar:\n");
		scanf(" %d",&cont);
		fflush(stdin);
		
		system("cls");
	}
	
	printf("Nome do paciente: ");
	puts(nome);
	printf("\n");
	
	printf("Data da consulta:");
	printf("%d",dia);
	printf("/");
	printf("%d",mes);
	printf("/");
	printf("%d \n",ano);
	
	switch(plano){
		case 'n':
		case 'N':
			if(especialidade == 1){
				printf("Especialidade: pediatra\n");
				printf("Valor da consulta: 150 REAIS\n");
				if(medico == 1){
					printf("Medico: Dr Ricardo \n");
				}
				if(medico == 2){
					printf("Medico: Dra Diana \n");
				}
			}
				
			if(especialidade == 2){
				printf("Especialidade: cardiologista\n");
				printf("Valor da consulta: 200 REAIS\n");
				if(medico == 1){
					printf("Medico: Dra Celia\n");
				}
				if(medico == 2){
					printf("Medico: Dr Rubes \n");
				}
				
			}
			break;
		
		case 's':
		case 'S':
				if(especialidade == 1){
				printf("Especialidade: pediatra\n");
				if(medico == 1){
					printf("Medico: Dr Ricardo \n");
					printf("Consulta gratuita!");
				}
				if(medico == 2){
					printf("Medico: Dra Diana \n");
					printf("Valor da consulta: 150 REAIS");
				}
			}
				
			if(especialidade == 2){
				printf("Especialidade: cardiologista\n");
				if(medico == 1){
					printf("Medico: Dra Celia\n");
					printf("Valor da consulta: 200 REAIS");
				}
				if(medico == 2){
					printf("Medico: Dr Rubes \n");
					printf("Consulta gratuita!");
				}
			}
			break;
			
	}
	

	
	system("pause");
	return 0;
}
