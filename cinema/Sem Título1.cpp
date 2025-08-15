#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>
#include<time.h>

int main(){
	setlocale(LC_ALL,"");
	int escolha = 0;
	bool acessar = true;
	char poltrona [10][10];
	int linha = 0, coluna = 0;
	
	for(int i = 0; i < 10 ; i++){
		for(int j =0; j <10 ;j++){
			poltrona[i][j] = '0';
		}
	}
		
	while(acessar = true){
		printf("Escolha uma opção\n 1.Reservar\n 2.Visualizar as poltronas ocupadas \n 3.Sair do programa\n Escolha: ");
		scanf("%d",&escolha);
		if(escolha == 3){
			acessar = false;
			break;
		}
		if(escolha == 1){
			printf("As poltrona possuem 10 fileira com 10 poltronas!\n");
			printf("Digite qual fileira deseja reservar: ");
			scanf(" %d", &linha);
			printf("Digite qual poltrona reservar: ");
			scanf(" %d", &coluna);
			
			if(poltrona[linha-1][coluna-1] == 'x'){
				printf("Poltrona ocupada!!\n");
				system("pause");
			}
			if(poltrona[linha-1][coluna-1] == '0'){
				printf("Poltrona reservada com sucesso!!\n");
				poltrona[linha-1][coluna-1] = 'x';
				system("pause");	
			}
		}
		
		if(escolha == 2){
			for(int i =0;i<10;i++){
				for(int j = 0;j<10;j++){
					printf("%c  ",poltrona[i][j]);
				}
				printf("\n");
			}
			system("pause");
		}
		system("cls");
	}	
	system("pause");
	return 0;
}
