#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<time.h>
#include<locale.h>

typedef struct{
	char nome[50];
	int vida;
	int moeda;
	int ouro;
	int prata;
	int esmeralda;
} jogador;

int aleatorio(int min, int max){
	return rand() % (max - min + 1) + min;
}


int main(){
	jogador jogador;
	setlocale(LC_ALL,"Portuguese");
	srand(time(0));
	
	int nPortas = 1;
	bool porta = true;
	bool vender = true;
	int escolha =0;
	int bau = 0;
	int monstroVida = 0;
	int monstroForca = 0;
	jogador.vida = 100;
	jogador.moeda = 75;
	jogador.ouro = 0;
	jogador.prata = 0;
	jogador.esmeralda = 0;
	int arma = 0;
	int muniPistola = 0;
	int muniFuzil = 0;
	int durabilidade = 0;
	int i = 0;
	int vendedor=0;
	int decisao = 0;
	int atacaMonstro = 0;
	int atacaJogador = 0;
	int forcaAtaque = 0;
	int esmeralda = 0;
	int ouro = 0;
	int prata = 0;
	int moedasTotais = 0;
	int esmeraldaTotais = 0;
	int ouroTotais = 0;
	int prataTotais = 0;
	int nMonstros = 0;
	
	printf("\nMordomo: Bem vindo ao castelo!\n");
	printf("Seu papel é sobreviver aos monstros e saquear o máximo que conseguir!!\n");
	printf("Mordomo: Qual é o seu nome: ");
	fgets(jogador.nome,50,stdin);
	fflush(stdin);
	printf("Boa sorte %s",jogador.nome);
	printf("--------------------------------------------------------------------------------\n\n\n\n");
	system("pause");
	system("cls");
	
	while(jogador.vida > 0){
		printf("Digite 1 para falar com o vendedor ou 2 para entrar na sala: ");
		scanf("%d",&vendedor);
		fflush(stdin);
		if(vendedor == 1){
			while(vender=true){
				printf("======================================================\n");
				printf("Vida: %d\n", jogador.vida);
				printf("Moedas: %d\n",jogador.moeda);
				printf("Pratas: %d\n",jogador.prata);
				printf("Ouros: %d\n", jogador.ouro);
				printf("Esmeraldas: %d\n",jogador.esmeralda);
				if(arma == 0){
					printf("Sem arma equipada!\n");
				}
				if(arma == 1){
					printf("Arma equipada: FACA\n");
					printf("Durabilidade: %d golpes\n",durabilidade);
					
				}
				if(arma == 2){
					printf("Arma equipada: PISTOLA\n");
					printf("Munições: %d balas\n",muniPistola);
				}
				if(arma == 3){
					printf("Arma equipada: FUZIL\n");
					printf("Munições: %d balas\n",muniFuzil);
				}
				printf("======================================================\n");
				printf("Escolha um item para comprar ou vender: \n");
				printf("1. FACA | PREÇO: 50 MOEDAS\n");
				printf("2. PISTOLA + 20 MUNIÇÕES| PREÇO: 100 MOEDAS\n");
				printf("3. FUZIL + 20 MUNIÇÕES| PREÇO: 200 MOEDAS\n");
				printf("4. 20 MUNIÇÕES DE PISTOLA | PREÇO 50 MOEDAS\n");
				printf("5. 20 MUNIÇÕES DE FUZIL | PREÇO 75 MOEDAS\n");
				printf("6. KIT MÉDICO | PREÇO: 100 MOEDAS\n");
				printf("7. VENDER PRATAS | VALOR: 10 MOEDAS \n");
				printf("8. VENDER OUROS | VALOR: 20 MOEDAS\n");
				printf("9. VENDER ESMERALDAS | VALOR: 35 MOEDAS\n");
				printf("10. ENTRAR NA SALA\n");
				printf("Escolha: ");
				scanf("%d",&escolha);
				fflush(stdin);
				
				if(escolha == 1 && jogador.moeda < 50){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 1 && jogador.moeda >= 50){
					printf("Você comprou uma faca!!\n");
					arma = 1;
					durabilidade = 10;
					jogador.moeda-= 50;
					system("pause");
				}
				
				if(escolha == 2 && jogador.moeda < 100){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 2 && jogador.moeda >= 100){
					printf("Você comprou uma pistola!!\n");
					arma = 2;
					muniPistola+=20;
					jogador.moeda-= 100;
					system("pause");
				}
				
				if(escolha == 3 && jogador.moeda < 200){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 3 && jogador.moeda >= 200){
					printf("Você comprou um fuzil!!\n");
					arma = 3;
					muniFuzil+=20;
					jogador.moeda-= 200;
					system("pause");
				}
				
				if(escolha == 4 && jogador.moeda < 50){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 4 && jogador.moeda >= 50){
					printf("Você comprou 20 munições de pistola!!\n");
					muniPistola+=20;
					jogador.moeda -= 50;
					system("pause");
				}
				
				if(escolha == 5 && jogador.moeda < 75){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 5 && jogador.moeda >= 75){
					printf("Você comprou 20 munições de fuzil!!\n");
					muniFuzil+=20;
					jogador.moeda -= 75;
					system("pause");
				}
				
				if(escolha == 6 && jogador.moeda < 100){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 6 && jogador.moeda >= 100){
					printf("Você comprou um kit médico | aumentou 15 de vida!\n");
					jogador.vida+=15;
					jogador.moeda-=100;
					if(jogador.vida > 100){
						jogador.vida = 100;
					}
					system("pause");
				}
				
				if(escolha == 7 && jogador.prata <= 0){
					printf("Você não tem pratas para vender!!\n");
					system("pause");
				}
				
				if(escolha == 7 && jogador.prata > 0){
					printf("Você vendeu uma prata por 10 moedas!\n");
					jogador.prata -= 1;
					jogador.moeda+=10;
					moedasTotais += 10;
					system("pause");
				}
				
				if(escolha == 8 && jogador.ouro <= 0){
					printf("Você não tem ouros para vender!!\n");
					system("pause");
				}
				
				if(escolha == 8 && jogador.ouro > 0){
					printf("Você vendeu um ouro por 20 moedas!!\n");
					jogador.ouro -= 1;
					jogador.moeda += 20;
					moedasTotais+=20;
					system("pause");
				}
				
				if(escolha == 9 && jogador.esmeralda <= 0){
					printf("Você não tem esmeraldas para vender!!\n");
					system("pause");
				}
				
				if(escolha == 9 && jogador.esmeralda > 0){
					printf("Você vendeu uma esmeralda por 35 moedas!!\n");
					jogador.esmeralda -=1;
					jogador.moeda+=35;
					moedasTotais+=35;
					system("pause");
				}
				
				if(escolha == 10){
					vender = false;
					system("cls");
					break;
				}
				system("cls");
			}
		}
		
		
		printf("======================================================\n");
		monstroVida = aleatorio(50,100);
		bau = aleatorio(1,3);
		printf("Você entrou na porta %d\n",nPortas);
		printf("Vida: %d\n", jogador.vida);
		printf("Moedas: %d\n",jogador.moeda);
		printf("Pratas: %d\n",jogador.prata);
		printf("Ouros: %d\n", jogador.ouro);
		printf("Esmeraldas: %d\n",jogador.esmeralda);
		if(arma == 0){
			printf("Sem arma equipada!\n");
		}
		if(arma == 1){
			printf("Arma equipada: FACA\n");
			printf("Durabilidade: %d golpes\n",durabilidade);
					
		}
		if(arma == 2){
			printf("Arma equipada: PISTOLA\n");
			printf("Munições: %d balas\n",muniPistola);
		}
		if(arma == 3){
			printf("Arma equipada: FUZIL\n");
			printf("Munições: %d balas\n",muniFuzil);
		}
		printf("Número de baús: %d\n", bau);
		printf("Vida do monstro: %d\n",monstroVida);
		printf("======================================================\n");
		system("pause");
		system("cls");
		
		while(porta=true){
			printf("Para acessar o(os) baú(s) primeiro derrote o monstro\n");
			printf("Digite 1 para atacá-lo ou 2 para fugir para a próxima sala: ");
			scanf("%d",&decisao);
			fflush(stdin);
			system("cls");
			if(decisao == 2){
				porta = false;
				system("cls");
				break;
			}
			if(decisao == 1){
				while(monstroVida>0){
					if(jogador.vida <=0 ){
						break;
					}
					printf("======================================================\n");
					printf("Vida: %d\n", jogador.vida);
					printf("Vida do monstro: %d\n",monstroVida);
					if(arma == 0 ){
					printf("Sem arma equipada!\n");
					}
					if(arma == 1){
						printf("Arma equipada: FACA\n");
						printf("Durabilidade: %d golpes\n",durabilidade);
					
					}
					if(arma == 2){
						printf("Arma equipada: PISTOLA\n");
						printf("Munições: %d balas\n",muniPistola);
					}
					if(arma == 3){
						printf("Arma equipada: FUZIL\n");
						printf("Munições: %d balas\n",muniFuzil);
					}
					printf("======================================================\n\n");
					printf("Digite 1 para atacá-lo ou 2 para fugir para a próxima sala: ");
					scanf("%d",&decisao);
					fflush(stdin);
					
					if(decisao == 2){
						porta = false;
						system("cls");
						break;
					}
					if(decisao == 1){
						atacaJogador = aleatorio(1,4);
						atacaMonstro = aleatorio (1,4);
						if(atacaMonstro == 1){
							printf("======================================================\n");
							printf("O monstro errou o ataque!!\n");
							printf("======================================================\n");
							system("pause");
						}
						if(atacaMonstro == 2 || atacaMonstro == 3 || atacaMonstro == 4 ){
							monstroForca = aleatorio(5,20);
							printf("======================================================\n");
							printf("O monstro tirou %d de você!\n",monstroForca);
							printf("======================================================\n");
							jogador.vida-=monstroForca;
							system("pause");
						}
						if(atacaJogador == 1){
							printf("======================================================\n");
							printf("Você errou o ataque!!\n");
							printf("======================================================\n");
							system("pause");
						}
						if(atacaJogador == 2 || atacaJogador == 3 || atacaJogador == 4){
							if(arma == 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 1){
								forcaAtaque = aleatorio(15,25);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								durabilidade -= 1;
								system("pause");
							}
							if(arma == 2){
								forcaAtaque = aleatorio(25,35);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								muniPistola-=1;
								system("pause");
							}
							if(arma == 3){
								forcaAtaque = aleatorio(35,50);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								muniFuzil-=1;
								system("pause");
							}
						}
						system("cls");
					}
					system("cls");
				}
			}
			if(monstroVida <= 0 && jogador.vida > 0){
				printf("Parabéns! Você derrotou o monstro | Agora você terá acesso ao baú\n");
				nMonstros++;
				system("pause");
				system("cls");
				for(i=1;i<=bau;i++){
					printf("Baú: %d\n",i);
					printf("======================================================\n");
					esmeralda = aleatorio(1,3);
					ouro = aleatorio(1,3);
					prata = aleatorio(1,3);
					printf("Você encontrou %d pratas\n",prata);
					printf("Você encontrou %d ouros\n",ouro);
					printf("Você encontrou %d esmeraldas\n",esmeralda);
					jogador.esmeralda+=esmeralda;
					jogador.ouro+=ouro;
					jogador.prata+=prata;
					prataTotais+=prata;
					ouroTotais+=ouro;
					esmeraldaTotais+=esmeralda;
					system("pause");
					system("cls");
				}
			}
			if(monstroVida>0 && jogador.vida>0){
				printf("Você fugiu do monstro!\n");
				system("pause");
				system("cls");
			}
			printf("Digite 1 para continuar: ");
			scanf("%d",&decisao);
			fflush(stdin);
			system("cls");
			if(decisao == 1){
				porta = false;
				break;
			}
			system("cls");
		}
		
		nPortas ++;
	}
	
	if(jogador.vida<=0){
		printf("GAME-OVER!!\n\n");
		printf("======================================================\n");
		printf("Estatisticas do jogador: \n");
		printf("Nome do jogador: %s\n",jogador.nome);
		printf("Moedas totais coletadas: %d\n",moedasTotais+75);
		printf("Ouros coletados: %d\n",ouroTotais);
		printf("Pratas coletados: %d\n",prataTotais);
		printf("Esmeraldas coletadas: %d\n",esmeraldaTotais);
		printf("Você matou %d monstros\n",nMonstros);
		printf("======================================================\n");
	}
	
	system("pause");
	return 0;
}
