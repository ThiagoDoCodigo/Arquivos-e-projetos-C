#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	//Variaveis:
	char nome[50];
	int dia,mes,ano;
	char plano;
	int especialidade,medico;
	int consulta;
	
	printf("Digite abaixo 1 para agendar uma consulta ou 2 para cancelar o agendamento: \n");
	scanf("%d",&consulta);
	fflush(stdin);
	
	if(consulta == 2){
		printf("Agendamento cancelado!\n");
	}	
	
	if(consulta != 1 && consulta != 2){
		printf("Opcao invalida!\n");
	}
	
	if(consulta == 1){
		printf("Digite abaixo seu nome:\n");
		fgets(nome,50,stdin);
		fflush(stdin);
		
		printf("Digite abaixo o dia desejado: \n");
		scanf("%d",&dia);
		if(dia > 30){
			printf("Comando invalido!\n");
			printf("Digite abaixo o dia desejado: \n");
			scanf("%d",&dia);
			fflush(stdin);
		}
		
		printf("Digite abaixo o mes da consulta: \n");
		scanf("%d",&mes);
		fflush(stdin);
		if(mes > 12){
			printf("Comando invalido!\n");
			printf("Digite abaixo o mes da consulta: \n");
			scanf("%d",&mes);
			fflush(stdin);
		}
		
		printf("Digite abaixo o ano da consulta:\n");
		scanf("%d",&ano);
		fflush(stdin);
		if(ano < 2024){
			printf("Comando invalido!\n");
			printf("Digite abaixo o ano da consulta:\n");
			scanf("%d",&ano);
			fflush(stdin);
		}
		
		printf("Digite S para solicitar plano de saude ou N para nao solicitar:\n");
		scanf("%c", &plano);
		fflush(stdin);
		
		printf("Digite abaixo 1 para consultar com um pediatra ou 2 para consultar com um cardiologista:\n");
		scanf("%d",&especialidade);
		fflush(stdin);
		if(especialidade == 1){
			printf("Digite 1 para consultar com o Dr Ricardo ou 2 para consultar com a Dra Diana:\n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 2 && plano == 'S'){
				printf("Dra Diana nao aceita plano de saude! \n");
			}
			if(medico == 2 && plano == 's'){
				printf("Dra Diana nao aceita plano de saude! \n");
			}
			
		}
		if(especialidade == 2){
			printf("Digite 1 para consultar com a Dra Celia ou 2 para consultar com o Dr Rubens:\n");
			scanf("%d",&medico);
			fflush(stdin);
			if(medico == 1 && plano == 'S'){
				printf("Dra Celia nao aceita plano de saude! \n");
			}
			if(medico == 1 && plano == 's'){
				printf("Dra Celia nao aceita plano de saude! \n");
			}
			
		}
	}
	
	if(consulta == 1){
		printf("Nome:");
		puts(nome);
		printf("\n");
		
		printf("Data: %d/%d/%d \n",dia,mes,ano);
		
		switch(plano){
			case 's':
			case 'S':
				if(especialidade == 1){
					printf("Especialidade: Pediatra\n");
					if(medico == 1){
						printf("Medico(a): Dr Ricardo\n");
						printf("Consulta gratuita!\n");
					}
					if(medico == 2){
						printf("Medico(a): Dra Diana\n");
						printf("Valor da consulta: 150 Reias\n");
					}
				}
				if(especialidade == 2){
					printf("Especialidade: Cardiologista\n");
					if(medico == 1){
						printf("Medico(a): Dra Celia\n");
						printf("Valor da consulta: 200 Reais\n");
					}
					if(medico == 2){
						printf("Medico(a): Dr Rubens\n");
						printf("Consulta gratuita!\n");
					}
				}
				break;
			case 'n':
			case 'N':
				if(especialidade == 1){
					printf("Especialidade: Pediatra\n");
					if(medico == 1){
						printf("Medico(a): Dr Ricardo\n");
						printf("Valor da consulta: 150 Reias\n");
					}
					if(medico == 2){
						printf("Medico(a): Dra Diana\n");
						printf("Valor da consulta: 150 Reias\n");
					}
				}
				if(especialidade == 2){
					printf("Especialidade: Cardiologista\n");
					if(medico == 1){
						printf("Medico(a): Dra Celia\n");
						printf("Valor da consulta: 200 Reais\n");
					}
					if(medico == 2){
						printf("Medico(a): Dr Rubens\n");
						printf("Valor da consulta: 200 Reais\n");
					}
				}
				break;
		}
	}
	
	
	
	
	system("pause");
	return 0;
}
