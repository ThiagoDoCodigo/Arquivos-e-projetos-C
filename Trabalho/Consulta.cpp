#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<locale.h>

int main(){
	
	int consulta;
	
	printf("Digite 1 para realizar um agendamento de consulta ou digite 2 para cancelar a solicitação:");
	scanf("%d",&consulta);
	
	if(consulta == 1){
		
		//Variáveis:
		char nome[50];
		int dia,mes,ano;
		int especialidade,medico;
		char plano[1];
		
		//Nome:
		printf("Digite abaixo seu nome completo");
		fgets(nome,50,stdin);
		fflush(stdin);
		
		//Dia:
		printf("Digite abaixo o dia da consulta:");
		scanf("%d",&dia);
		if(dia > 30){
			printf("Entrada incorreta!");
		}
		
		//Mês:
		printf("Digite abaixo o mes da consulta:");
		scanf("%d",&mes);
		if(mes > 12){
			printf("Entrada incorreta!");
		}
		
		//Ano:
		printf("Digite abaixo o ano da consulta:");
		scanf("%d",&ano);
		if(ano > 2023){
			printf("Entrada incorreta!");
		}
		
		//Especialidade:
		printf("Digite 1 para consultar com um pediatra e 2 para consultar com um cardiologista:");
		scanf("%d",&especialidade);
		
		if(especialidade == 1){
			printf("Digite 1 para consultar com o DR Ricardo ou 2 para consultar com a DRa Diana");
			scanf("%d",&medico);
			if(medico == 2);
		}
		
		if(especialidade == 2){
			printf("Digite 1 para consultar com o DRa Celia ou 2 para consultar com a DR Rubens");
		}
		
		
		
		
	}	
	
	
	if(consulta == 2){
		printf("Agendamento cancelado!");
	}
	
		
	
	
	if(consulta != 1 && consulta != 2){
		printf("Opcao invalida!");
	}
	
	system("pause");
	return 0;
}
