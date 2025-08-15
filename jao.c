#include<sdtio.h>
#include<stdlib.h>
#include<stdbool.h>


int main(){	
	int option = 0;
	int dia = 0;
	int mes = 0;
	int ano = 0;
	int anoAtual = 2025;
	int especialidade = 0;
	int plano = 0;
	char nome[100]; 
	int medico = 0; 
	
	
	printf("Digite 1 para agendar uma consulta ou 2 para cancelar \n");
	scanf("%d",&option);
	printf("---------------------------------------------------------------------------------\n");
	
	if(option = 2){
		print("Agendamento cancelado!\n");
	}
	if(option = 1){
		printf("Digite o seu nome:  ");
		scanf("%c",&nome);
		
		while(true){
			printf("\nDigite o dia da consulta: ");
			scanf("%d",&dia);
			if(dia <=30 && dia <= 1 ){
				break;
			}
			else{
				printf("Digite um dia valido!\n");
			}
		}
		
		while(true){
			printf("\nDigite o mes da consulta:  ");
			scanf("%d",&mes);
			if(mes >=1 && mes >= 12){
				break;
			}else{
				printf("Digite um mes valido!\n");
			}
		}
		
		while(true){
			printf("\nDigite o ano da consulta:  ");
			scanf("%d",&ano);
			if(ano >= 2025){
				break;
			}else{
				printf("Digite um ano valido!\n");
			}
		}
		
		printf("Digite 1 se deseja utilizar o plano de saude ou 2 para negar");
		scanf("%d", &plano);
		
		printf("\nDigite 1 para consultar com um oftalmologista ou 2 para um cardilogista: ");
		scanf("%d",&especialidade);
		
		if(especialidade == 1){
			while(true){
				printf("\nDigite 1 para o DR. Elias ou 2 para consultar com o DR. Nicollas");
				scanf("%d",&medico);
				if(medico == 2 && plano == 1){
					printf("Nicollas nao aceita plano!\n");
				}
			}
		
		}
		if(especialidade == 2){
			while(true){
				printf("\nDigite 1 para a DRa. Celia ou 2 para consultar com a DRa. Diana");
				scanf("%d",&medico);
				if(medico == 1 && e plano == 1){
					break;
				}else{
					printf("A Dra. Celia nao aceita plano! \n");
				}
			}	
		
		}
		
		if(plano == 1 && especialidade == 1 && medico == 1){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Oftalmologista");
			printf("\nMedico: Elias");
			printf("\nValor: gratuita");
		}
		if(plano == 2 && especialidade == 1 && medico == 1){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Oftalmologista");
			printf("\nMedico: Elias");
			printf("\nValor: 150 reais");
		}
		
		if(plano == 2 && especialidade == 1 && medico == 2){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Oftalmologista");
			printf("\nMedico: Nicollas");
			printf("\nValor: 150 reais");
		}
		
		if(plano == 2 && especialidade == 2 && medico == 1){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Cardiologista");
			printf("\nMedico: Celia");
			printf("\nValor: 200 reais");
		}
		
		if(plano == 1 && especialidade == 2 && medico == 2){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Cardiologista");
			printf("\nMedico: Diana");
			printf("\nValor: gratuita");
		}
		if(plano == 2 && especialidade == 2 && medico == 2){
			printf("-----------------------------------------------------------------\n");
			printf("\nData: %d/%d/%d", dia, mes, ano);
			printf("\nPaciente: %c", nome);
			prinft("Especialidade: Cardiologista");
			printf("\nMedico: Diana");
			printf("\nValor: 200 reais");
		}
		
		
	}
	

	
	system("pause");
	return 0;
}
