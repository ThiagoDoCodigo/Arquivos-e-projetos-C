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
	int temp=0;
	int faca=0;
	int pistola=0;
	int fuzil =0;
	char inventario;
	bool acessar = true;
	int kit =0;
	int opcao = 0;
	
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
		if(nPortas==1){
			printf("Digite 1 para falar com o vendedor ou 2 para entrar na primeira sala: ");
		}
		if(nPortas>1){
			printf("Digite 1 para falar com o vendedor ou 2 para entrar na próxima sala: ");	
		}		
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
				if(arma == 1 && durabilidade > 0){
					printf("Arma equipada: FACA\n");
					printf("Durabilidade: %d golpes\n",durabilidade);
				}
					
				if(arma == 1 && durabilidade <= 0){
					printf("Sua faca quebrou!!\n");
					arma = 0;
					faca = 0;
				}
					
				if(arma == 2 && muniPistola > 0){
					printf("Arma equipada: PISTOLA\n");
					printf("Munições: %d balas\n",muniPistola);
				}
					
				if(arma == 2 && muniPistola <= 0){
					printf("Arma equipada: PISTOLA\n");
					printf("Sem munição!!\n");
				}
					
				if(arma == 3 && muniFuzil > 0){
					printf("Arma equipada: FUZIL\n");
					printf("Munições: %d balas\n",muniFuzil);
				}
					
				if(arma == 3 && muniFuzil <= 0){
					printf("Arma equipada: FUZIL\n");
					printf("Sem munição!!\n");
				}
					
				if(arma == 0 ){
					printf("Sem arma equipada!\n");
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
				
				if(escolha == 1 && jogador.moeda >= 50 && faca == 0){
					printf("Você comprou uma faca!!\n");
					faca = 1;
					durabilidade = 10;
					jogador.moeda-= 50;
					system("pause");
				}
				
				if(escolha == 1 && jogador.moeda >= 50 && faca == 1){
					printf("Você ja tem uma faca!!\n");
					system("pause");
				}
				
				if(escolha == 2 && jogador.moeda < 100){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 2 && jogador.moeda >= 100 && pistola ==0){
					printf("Você comprou uma pistola!!\n");
					pistola=1;
					muniPistola+=20;
					jogador.moeda-= 100;
					system("pause");
				}
				
				if(escolha == 2 && jogador.moeda >= 100 && pistola ==1){
					printf("Você ja tem uma pistola!!\n");
					system("pause");
				}
				
				if(escolha == 3 && jogador.moeda < 200){
					printf("Você não tem moedas suficiente!!\n");
					system("pause");
				}
				
				if(escolha == 3 && jogador.moeda >= 200 && fuzil == 0){
					printf("Você comprou um fuzil!!\n");
					fuzil=1;
					muniFuzil+=20;
					jogador.moeda-= 200;
					system("pause");
				}
				
				if(escolha == 3 && jogador.moeda >= 200 && fuzil == 1){
					printf("Você ja tem uma fuzil!!\n");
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
					kit+=1;
					printf("Você comprou um kit médico\n");
					jogador.moeda-=100;
					system("pause");
				}
				
				if(escolha == 7 && jogador.prata <= 0){
					printf("Você não tem pratas para vender!!\n");
					system("pause");
				}
				
				if(escolha == 7 && jogador.prata > 0){
					temp = jogador.prata;
					for(i=1;i<=temp;i++){
						jogador.prata -= 1;
						jogador.moeda+=10;
						moedasTotais += 10;	
					}
					printf("Você vendeu %d prata(s)\n",i-1);					
					system("pause");
				}
				
				if(escolha == 8 && jogador.ouro <= 0){
					printf("Você não tem ouros para vender!!\n");
					system("pause");
				}
				
				if(escolha == 8 && jogador.ouro > 0){
					temp = jogador.ouro;
					for(i=1;i<=temp;i++){
						jogador.ouro -= 1;
						jogador.moeda += 20;
						moedasTotais+=20;
					}
					printf("Você vendeu %d ouro(s)!!\n",i-1);					
					system("pause");
				}
				
				if(escolha == 9 && jogador.esmeralda <= 0){
					printf("Você não tem esmeraldas para vender!!\n");
					system("pause");
				}
				
				if(escolha == 9 && jogador.esmeralda > 0){
					temp = jogador.esmeralda;
					for(i=1;i<=temp;i++){
						jogador.esmeralda -=1;
						jogador.moeda+=35;
						moedasTotais+=35;	
					}
					printf("Você vendeu %d esmeralda(s)!!\n",i-1);					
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
		
		printf("Digite S para acessar o inventário ou N para continuar: ");
		scanf("%c", &inventario);
		if(inventario == 's' || inventario == 'S'){
			while(acessar=true){
				printf("======================================================\n");
				printf("Vida: %d\n",jogador.vida);
				if(arma == 1 && durabilidade > 0){
					printf("Arma equipada: FACA\n");
					printf("Durabilidade: %d golpes\n",durabilidade);
				}
					
				if(arma == 1 && durabilidade <= 0){
					printf("Sua faca quebrou!!\n");
					arma = 0;
					faca =0;
				}
					
				if(arma == 2 && muniPistola > 0){
					printf("Arma equipada: PISTOLA\n");
				}
					
				if(arma == 2 && muniPistola <= 0){
					printf("Arma equipada: PISTOLA\n");
					printf("Sem munição!!\n");
				}
					
				if(arma == 3 && muniFuzil > 0){
					printf("Arma equipada: FUZIL\n");
				}
					
				if(arma == 3 && muniFuzil <= 0){
					printf("Arma equipada: FUZIL\n");
					printf("Sem munição!!\n");
				}
					
				if(arma == 0 ){
					printf("Sem arma equipada!\n");
				}
				printf("======================================================\n");
				printf("Escolha uma arma para equipa-la ou escolha usar um kit médico:\n");
				printf("Inventário:\n");
				printf("Munições de pistola: %d balas\n",muniPistola);
				printf("Munições de fuzil: %d balas\n",muniFuzil);
				if(faca == 1){
					printf("1. FACA\n");
				}
				if(pistola == 1){
					printf("2. PISTOLA\n");
				}	
				if(fuzil == 1){
					printf("3. FUZIL\n");
				}
				if(kit>=1){
					printf("4. Kits médicos: %d\n",kit);
				}
				printf("5. Sair do inventário\n");
				printf("Escolha: ");
				scanf("%d",&opcao);
				fflush(stdin);
				printf("======================================================\n");
				
				if(opcao == 1 && faca == 1){
					printf("Você equipou uma faca!!\n");
					arma = 1;
					system("pause");
				}
				if(opcao == 1 && faca == 0){
					printf("Você não tem esse item!!\n");
					system("pause");
				}
				
				if(opcao == 2 && pistola == 1){
					printf("Você equipou uma pistola!!\n");
					arma = 2;
					system("pause");
				}
				if(opcao == 2 && pistola == 0){
					printf("Você não tem esse item!!\n");
					system("pause");
				}
				if(opcao == 3 && fuzil == 1){
					printf("Você equipou um fuzil!!\n");
					arma = 3;
					system("pause");
				}
				if(opcao == 3 && fuzil == 0){
					printf("Você não tem esse item!!\n");
					system("pause");
				}
				if(opcao == 4 && kit <= 0){
					printf("Você não tem esse item!!\n");
					system("pause");
				}
				if(opcao == 4 && kit > 0){
					printf("Você recuperou sua vida em 15 pontos!!\n");
					kit-=1;
					jogador.vida+=15;
					if(jogador.vida > 100){
						jogador.vida = 100;
					}
					system("pause");
				}			
				if(opcao == 5){
					acessar = false;
					system("cls");
					break;
				}
				system("cls");
			}
		}
		
		
		printf("======================================================\n");
		if(nPortas <= 5){
			printf("Nivel 1\n");
			monstroVida = aleatorio(50,100);	
		}
		if(nPortas > 5 && nPortas <=10){
			printf("Nivel 2\n");
			monstroVida = aleatorio(75,125);
		}
		if(nPortas > 10 && nPortas <=20){
			printf("Nivel 3\n");
			monstroVida = aleatorio(100,150);
		}
		if(nPortas>20){
			printf("Nivel 4\n");
			monstroVida = aleatorio(125,175);
		}
		
		bau = aleatorio(1,3);
		printf("Você entrou na porta %d\n",nPortas);
		printf("Vida: %d\n", jogador.vida);
		printf("Moedas: %d\n",jogador.moeda);
		printf("Pratas: %d\n",jogador.prata);
		printf("Ouros: %d\n", jogador.ouro);
		printf("Esmeraldas: %d\n",jogador.esmeralda);
		
		if(arma == 1 && durabilidade > 0){
			printf("Arma equipada: FACA\n");
			printf("Durabilidade: %d golpes\n",durabilidade);
		}
					
		if(arma == 1 && durabilidade <= 0){
			printf("Sua faca quebrou!!\n");
			arma = 0;
			faca=0;
		}
					
		if(arma == 2 && muniPistola > 0){
			printf("Arma equipada: PISTOLA\n");
			printf("Munições: %d balas\n",muniPistola);
		}
					
		if(arma == 2 && muniPistola <= 0){
			printf("Arma equipada: PISTOLA\n");
			printf("Sem munição!!\n");
		}
					
		if(arma == 3 && muniFuzil > 0){
			printf("Arma equipada: FUZIL\n");
			printf("Munições: %d balas\n",muniFuzil);
		}
					
		if(arma == 3 && muniFuzil <= 0){
			printf("Arma equipada: FUZIL\n");
			printf("Sem munição!!\n");
		}
					
		if(arma == 0 ){
			printf("Sem arma equipada!\n");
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
										
					if(arma == 1 && durabilidade > 0){
						printf("Arma equipada: FACA\n");
						printf("Durabilidade: %d golpes\n",durabilidade);
					}
					
					if(arma == 1 && durabilidade <= 0){
						printf("Sua faca quebrou!!\n");
						arma = 0;
						faca=0;
					}
					
					if(arma == 2 && muniPistola > 0){
						printf("Arma equipada: PISTOLA\n");
						printf("Munições: %d balas\n",muniPistola);
					}
					
					if(arma == 2 && muniPistola <= 0){
						printf("Arma equipada: PISTOLA\n");
						printf("Sem munição!!\n");
					}
					
					if(arma == 3 && muniFuzil > 0){
						printf("Arma equipada: FUZIL\n");
						printf("Munições: %d balas\n",muniFuzil);
					}
					
					if(arma == 3 && muniFuzil <= 0){
						printf("Arma equipada: FUZIL\n");
						printf("Sem munição!!\n");
					}
					
					if(arma == 0 ){
					printf("Sem arma equipada!\n");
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
							if(nPortas <= 5){
								monstroForca = aleatorio(5,15);	
							}
							if(nPortas > 5 && nPortas <=10){
								monstroForca = aleatorio(10,20);
							}
							if(nPortas > 10 && nPortas <=20){
								monstroForca = aleatorio(15,25);
							}
							if(nPortas>20){
								monstroForca = aleatorio(20,30);
							}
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
							if(arma == 1 && durabilidade <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 1 && durabilidade > 0){
								forcaAtaque = aleatorio(15,25);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								durabilidade -= 1;
								system("pause");
							}												
							if(arma == 2 && muniPistola <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 2 && muniPistola > 0){
								forcaAtaque = aleatorio(25,35);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								muniPistola-=1;
								system("pause");
							}														
							if(arma == 3 && muniFuzil <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf("Você tirou %d de vida do monstro!\n",forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 3 && muniFuzil > 0){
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
