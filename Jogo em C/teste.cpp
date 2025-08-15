//GRUPO:
//THIAGO FERREIRA

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<time.h>
#include<locale.h>
#include<conio.h>

#define RESET "\x1b[0m"
#define BLACK_BG "\x1b[40m"
#define RED_BG "\x1b[41m"
#define GREEN_BG "\x1b[42m"
#define YELLOW_BG "\x1b[43m"
#define BLUE_BG "\x1b[44m"
#define MAGENTA_BG "\x1b[45m"
#define CYAN_BG "\x1b[46m"
#define WHITE_BG "\x1b[47m"

#define RESET "\x1b[0m"
#define BLACK "\x1b[30m"
#define RED "\x1b[31m"
#define GREEN "\x1b[32m"
#define YELLOW "\x1b[33m"
#define BLUE "\x1b[34m"
#define MAGENTA "\x1b[35m"
#define CYAN "\x1b[36m"
#define WHITE "\x1b[37m"

#define KEY_W 119
#define KEY_A 97
#define KEY_S 115
#define KEY_D 100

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
	setlocale(LC_ALL,"");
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
	int j = 0;
	int local=0;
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
	bool corredor = true;
	int conversa = 0;
	char sala[15][30];
	int jogadorX = 0;
	int jogadorY = 0;
	int bau1X = 0;
	int bau1Y = 0;
	int bau2X = 0;
	int bau2Y = 0;
	int monstroX = 0,monstroY = 0;
	int portaX = 0, portaY = 0;
	int x=0,y=0;
	char key;
	int bau1 = 0, bau2 = 0;
	int armadilhaX = 0, armadilhaY = 0;
	
	for(i=0;i<15;i++){
		for(j=0;j<30;j++){
			sala[i][j]=' ';
		}
	}
	
	
	
	printf(YELLOW"\nMordomo:"RESET" Bem vindo ao castelo!\n");
	printf(YELLOW"Mordomo:"RESET" Seu papel é sobreviver aos monstros e saquear o máximo que conseguir!!\n");
	printf(YELLOW"Mordomo:"RESET" Qual é o seu nome: ");
	fgets(jogador.nome,50,stdin);
	fflush(stdin);
	printf(YELLOW"Mordomo:"RESET" Boa sorte %s",jogador.nome);
	printf("--------------------------------------------------------------------------------\n\n\n\n");
	system("pause");
	system("cls");
	
	while(jogador.vida > 0){
		jogadorX = 1;
		jogadorY = 7;
		portaX = 0;
		portaY = 7;
		bau1X = 26;
		bau2X = 26;
		bau1Y = 3;
		bau2Y = 11;
		monstroX = 15;
		monstroY = 7;
		bau1=0;
		bau2=0;
		while(corredor=true){
			printf("--------------------------------------------------------------------------------\n");
			printf("VOCÊ ESTÁ NO CORREDOR DO CASTELO!!\n");
			printf("--------------------------------------------------------------------------------\n\n");
			
			if(nPortas==1){
				printf(RED"ESCOLHA UMA OPÇÃO:\n"RESET);
				printf("[1] FALAR COM O VENDEDOR\n");
				printf("[2] ENTRAR NA PRIMEIRA SALA\n");
				printf("[3] ABRIR O INVENTÁRIO (OBS: NÃO É POSSIVEL ABRI-LO APÓS ENTRAR NA SALA!)\n");
				printf("[4] CONVERSAR COM O MORDOMO\n");
				printf(RED"ESCOLHA: "RESET);
			}
			if(nPortas>1){
				printf(RED"ESCOLHA UMA OPÇÃO:\n"RESET);
				printf("[1] FALAR COM O VENDEDOR\n");
				printf("[2] ENTRAR NA PRÓXIMA SALA\n");
				printf("[3] ABRIR O INVENTÁRIO (OBS: NÃO É POSSIVEL ABRI-LO APÓS ENTRAR NA SALA!)\n");
				printf("[4] CONVERSAR COM O MORDOMO\n");
				printf(RED"ESCOLHA: "RESET);
			}		
			scanf("%d",&local);
			fflush(stdin);
			system("cls");
			
			if(local == 1){
				while(vender=true){
					printf("======================================================\n");
					printf(YELLOW"Vida:"RESET" %d\n", jogador.vida);
					printf(YELLOW"Moedas:"RESET" %d\n",jogador.moeda);
					printf(YELLOW"Pratas:"RESET" %d\n",jogador.prata); 
					printf(YELLOW"Ouros:"RESET" %d\n", jogador.ouro);
					printf(YELLOW"Esmeraldas:"RESET" %d\n",jogador.esmeralda);
					if(arma == 1 && durabilidade > 0){
						printf(YELLOW"Arma equipada:"RESET" FACA\n");
						printf(YELLOW"Durabilidade:"RESET" %d golpes\n",durabilidade);
					}
						
					if(arma == 1 && durabilidade <= 0){
						printf(YELLOW"Sua faca quebrou!!\n"RESET);
						arma = 0;
						faca = 0;
					}
						
					if(arma == 2 && muniPistola > 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
						printf(YELLOW"Munições:"RESET" %d balas\n",muniPistola);
					}
						
					if(arma == 2 && muniPistola <= 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
						
					if(arma == 3 && muniFuzil > 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
						printf(YELLOW"Munições:"RESET" %d balas\n",muniFuzil);
					}
						
					if(arma == 3 && muniFuzil <= 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
						
					if(arma == 0 ){
						printf(YELLOW"Sem arma equipada!\n"RESET);
					}
					printf("======================================================\n");
					printf(RED"Escolha um item para comprar ou vender: \n"RESET);
					printf("[1] FACA | PREÇO: 50 MOEDAS\n");
					printf("[2] PISTOLA + 20 MUNIÇÕES| PREÇO: 100 MOEDAS\n");
					printf("[3] FUZIL + 20 MUNIÇÕES| PREÇO: 200 MOEDAS\n");
					printf("[4] 20 MUNIÇÕES DE PISTOLA | PREÇO 50 MOEDAS\n");
					printf("[5] 20 MUNIÇÕES DE FUZIL | PREÇO 75 MOEDAS\n");
					printf("[6] KIT MÉDICO | PREÇO: 100 MOEDAS\n");
					printf("[7] VENDER PRATAS | VALOR: 10 MOEDAS \n");
					printf("[8] VENDER OUROS | VALOR: 20 MOEDAS\n");
					printf("[9] VENDER ESMERALDAS | VALOR: 35 MOEDAS\n");
					printf("[10] VOLTAR PARA O CORREDOR DO CASTELO\n");
					printf(RED"Escolha: "RESET);
					scanf("%d",&escolha);
					fflush(stdin);
					
					if(escolha == 1 && jogador.moeda < 50){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 1 && jogador.moeda >= 50 && faca == 1){
						printf(YELLOW"Você ja tem uma faca!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 1 && jogador.moeda >= 50 && faca == 0){
						printf(YELLOW"Você comprou uma faca!!\n"RESET);
						faca = 1;
						durabilidade = 10;
						jogador.moeda-= 50;
						system("pause");
					}
					
					if(escolha == 2 && jogador.moeda < 100){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 2 && jogador.moeda >= 100 && pistola ==1){
						printf(YELLOW"Você ja tem uma pistola!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 2 && jogador.moeda >= 100 && pistola ==0){
						printf(YELLOW"Você comprou uma pistola!!\n"RESET);
						pistola=1;
						muniPistola+=20;
						jogador.moeda-= 100;
						system("pause");
					}
					
					if(escolha == 3 && jogador.moeda < 200){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 3 && jogador.moeda >= 200 && fuzil == 1){
						printf(YELLOW"Você ja tem uma fuzil!!\n"RESET);
					}
					
					if(escolha == 3 && jogador.moeda >= 200 && fuzil == 0){
						printf(YELLOW"Você comprou um fuzil!!\n"RESET);
						fuzil=1;
						muniFuzil+=20;
						jogador.moeda-= 200;
						system("pause");
					}
					
					if(escolha == 4 && jogador.moeda < 50){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 4 && jogador.moeda >= 50){
						printf(YELLOW"Você comprou 20 munições de pistola!!\n"RESET);
						muniPistola+=20;
						jogador.moeda -= 50;
						system("pause");
					}
					
					if(escolha == 5 && jogador.moeda < 75){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 5 && jogador.moeda >= 75){
						printf(YELLOW"Você comprou 20 munições de fuzil!!\n"RESET);
						muniFuzil+=20;
						jogador.moeda -= 75;
						system("pause");
					}
					
					if(escolha == 6 && jogador.moeda < 100){
						printf(YELLOW"Você não tem moedas suficiente!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 6 && jogador.moeda >= 100){
						kit+=1;
						printf(YELLOW"Você comprou um kit médico\n"RESET);
						jogador.moeda-=100;
						system("pause");
					}
					
					if(escolha == 7 && jogador.prata <= 0){
						printf(YELLOW"Você não tem pratas para vender!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 7 && jogador.prata > 0){
						temp = jogador.prata;
						for(i=1;i<=temp;i++){
							jogador.prata -= 1;
							jogador.moeda+=10;
							moedasTotais += 10;	
						}
						printf(YELLOW"Você vendeu %d prata(s)\n"RESET,i-1);					
						system("pause");
					}
					
					if(escolha == 8 && jogador.ouro <= 0){
						printf(YELLOW"Você não tem ouros para vender!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 8 && jogador.ouro > 0){
						temp = jogador.ouro;
						for(i=1;i<=temp;i++){
							jogador.ouro -= 1;
							jogador.moeda += 20;
							moedasTotais+=20;
						}
						printf(YELLOW"Você vendeu %d ouro(s)!!\n"RESET,i-1);					
						system("pause");
					}
					
					if(escolha == 9 && jogador.esmeralda <= 0){
						printf(YELLOW"Você não tem esmeraldas para vender!!\n"RESET);
						system("pause");
					}
					
					if(escolha == 9 && jogador.esmeralda > 0){
						temp = jogador.esmeralda;
						for(i=1;i<=temp;i++){
							jogador.esmeralda -=1;
							jogador.moeda+=35;
							moedasTotais+=35;	
						}
						printf(YELLOW"Você vendeu %d esmeralda(s)!!\n"RESET,i-1);					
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
			if(local == 3){
				while(acessar=true){
					printf("======================================================\n");
					printf(YELLOW"Vida:"RESET" %d\n",jogador.vida);
					if(arma == 1 && durabilidade > 0){
						printf(YELLOW"Arma equipada:"RESET" FACA\n");
						printf(YELLOW"Durabilidade:"RESET" %d golpes\n",durabilidade);
					}
						
					if(arma == 1 && durabilidade <= 0){
						printf(YELLOW"Sua faca quebrou!!\n"RESET);
						arma = 0;
						faca =0;
					}
						
					if(arma == 2 && muniPistola > 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
					}
						
					if(arma == 2 && muniPistola <= 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
						
					if(arma == 3 && muniFuzil > 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
					}
						
					if(arma == 3 && muniFuzil <= 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
						
					if(arma == 0 ){
						printf(YELLOW"Sem arma equipada!\n"RESET);
					}
					if(muniPistola > 0){
						printf(YELLOW"Munições de pistola:"RESET" %d balas\n",muniPistola);	
					}
					if(muniFuzil > 0){
						printf(YELLOW"Munições de fuzil:"RESET" %d balas\n",muniFuzil);	
					}
					printf("======================================================\n");
					printf(RED"Inventário:\n"RESET);
					
					if(faca == 1){
						printf("[1] FACA\n");
					}
					if(pistola == 1){
						printf("[2] PISTOLA\n");
					}	
					if(fuzil == 1){
						printf("[3] FUZIL\n");
					}
					if(kit>=1){
						printf("[4] Kits médicos: %d\n",kit);
					}
					printf("[5] Sair do inventário\n");
					printf(RED"Escolha: "RESET);
					scanf("%d",&opcao);
					fflush(stdin);
					printf("======================================================\n");
					
					if(opcao == 1 && faca == 1){
						printf(YELLOW"Você equipou uma faca!!\n"RESET);
						arma = 1;
						system("pause");
					}
					if(opcao == 1 && faca == 0){
						printf(YELLOW"Você não tem esse item!!\n"RESET);
						system("pause");
					}
					
					if(opcao == 2 && pistola == 1){
						printf(YELLOW"Você equipou uma pistola!!\n"RESET);
						arma = 2;
						system("pause");
					}
					if(opcao == 2 && pistola == 0){
						printf(YELLOW"Você não tem esse item!!\n"RESET);
						system("pause");
					}
					if(opcao == 3 && fuzil == 1){
						printf(YELLOW"Você equipou um fuzil!!\n"RESET);
						arma = 3;
						system("pause");
					}
					if(opcao == 3 && fuzil == 0){
						printf(YELLOW"Você não tem esse item!!\n"RESET);
						system("pause");
					}
					if(opcao == 4 && kit <= 0){
						printf(YELLOW"Você não tem esse item!!\n"RESET);
						system("pause");
					}
					if(opcao == 4 && kit > 0){
						printf(YELLOW"Você recuperou sua vida em 15 pontos!!\n"RESET);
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
		
			if(local == 2){
				break;
			}	
			
			if(local == 4){
				conversa = aleatorio(1,10);
				if(conversa == 1){
					printf("======================================================\n");
					printf(YELLOW"Você:" RESET " Como posso provar minha coragem neste castelo cheio de monstros?");
					printf(YELLOW"\nMordomo:"RESET" Você deve enfrentar os guardiões do castelo. Derrote-os com bravura e determinação, e assim provará sua coragem para seguir em frente. \n");
					printf("======================================================\n");
				}
				if(conversa == 2){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Existe alguma maneira de negociar com os monstros deste castelo?");
					printf(YELLOW"\nMordomo:"RESET" Os monstros deste castelo são selvagens e sedentos por sangue. Não há negociação possível; apenas enfrentamento direto ou evasão estratégica. \n");
					printf("======================================================\n");
				}
				if(conversa == 3){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Onde posso encontrar os guardiões do castelo?");
					printf(YELLOW"\nMordomo:"RESET" Os guardiões estão espalhados pelos salões do castelo, prontos para desafiar os viajantes que ousarem entrar. \n");
					printf("======================================================\n");
				}
				if(conversa == 4){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Há alguma forma de escapar deste castelo sem enfrentar os monstros?");
					printf(YELLOW"\nMordomo:"RESET" Não, viajante. A única saída é enfrentar os desafios que o castelo apresenta, confrontando os monstros que guardam seus segredos.\n");
					printf("======================================================\n");
				}
				if(conversa == 5){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Existe algum lugar seguro neste castelo?");
					printf(YELLOW"\nMordomo:"RESET" Apenas os corredores do castelo são locais seguros\n");
					printf("======================================================\n");
				}
				if(conversa == 6){
					printf("======================================================\n");
					printf(YELLOW"Você: "RESET"Quais habilidades são mais úteis para enfrentar os guardiões?");
					printf(YELLOW"\nMordomo: "RESET"A coragem, a habilidade de combate e o conhecimento dos pontos fracos dos monstros serão suas melhores aliadas. \n");
					printf("======================================================\n");
				}
				if(conversa == 7){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Como posso reconhecer os guardiões do castelo?");
					printf(YELLOW"\nMordomo:"RESET" Os guardiões são criaturas sombrias e imponentes, com olhos que brilham na escuridão e garras afiadas prontas para atacar.\n");
					printf("======================================================\n");
				}
				if(conversa == 8){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Qual é o maior perigo deste castelo além dos monstros?");
					printf(YELLOW"\nMordomo:"RESET" Além dos monstros, o maior perigo são as armadilhas ocultas nos corredores e salões, prontas para capturar os desavisados. \n");
					printf("======================================================\n");
				}
				if(conversa == 9){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" O que acontece se eu falhar em derrotar um dos guardiões?");
					printf(YELLOW"\nMordomo:"RESET" Se falhar em derrotar um guardião, será forçado a recuar e se preparar melhor antes de enfrentá-lo novamente.\n");
					printf("======================================================\n");
				}
				if(conversa == 10){
					printf("======================================================\n");
					printf(YELLOW"Você:"RESET" Quanto tempo este castelo tem existido?");
					printf(YELLOW"\nMordomo:"RESET" Este castelo existe há séculos, envolto em lendas e histórias de bravura e tragédia. Poucos ousaram desafiar seus mistérios e sobreviveram para contar a história. \n");
					printf("======================================================\n");
				}
				system("pause");
				system("cls");
			}
		}
		
													
		printf("======================================================\n");
		if(nPortas <= 5){
			printf("Nivel 1\n");
			monstroVida = aleatorio(70,100);	
		}
		if(nPortas > 5 && nPortas <=10){
			printf("Nivel 2\n");
			monstroVida = aleatorio(100,125);
		}
		if(nPortas > 10 && nPortas <=20){
			printf("Nivel 3\n");
			monstroVida = aleatorio(125,150);
		}
		if(nPortas>20){
			printf("Nivel 4\n");
			monstroVida = aleatorio(150,175);
		}
		
		printf("Você entrou na porta %d\n",nPortas);
		printf(YELLOW"Vida:"RESET" %d\n", jogador.vida);

		
		if(arma == 1 && durabilidade > 0){
			printf(YELLOW"Arma equipada:"RESET" FACA\n");
			printf(YELLOW"Durabilidade:"RESET" %d golpes\n",durabilidade);
		}
					
		if(arma == 1 && durabilidade <= 0){
			printf(YELLOW"Sua faca quebrou!!\n"RESET);
			arma = 0;
			faca=0;
		}
					
		if(arma == 2 && muniPistola > 0){
			printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
			printf(YELLOW"Munições:"RESET" %d balas\n",muniPistola);
		}
					
		if(arma == 2 && muniPistola <= 0){
			printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
			printf(YELLOW"Sem munição!!\n"RESET);
		}
					
		if(arma == 3 && muniFuzil > 0){
			printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
			printf(YELLOW"Munições:"RESET" %d balas\n",muniFuzil);
		}
					
		if(arma == 3 && muniFuzil <= 0){
			printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
			printf(YELLOW"Sem munição!!\n"RESET);
		}
					
		if(arma == 0 ){
			printf(YELLOW"Sem arma equipada!\n"RESET);
		}

		printf(YELLOW"Vida do monstro:"RESET" %d\n",monstroVida);
		printf("======================================================\n");
		system("pause");
		system("cls");
		
		armadilhaX = aleatorio(0,29);
		armadilhaY = aleatorio(0,14);
		
		while(porta=true){
			printf("======================================================\n");
			printf("PARA ACESSAR OS BAÚS PRIMEIRO DERROTE O MONSTRO!\n");
			printf(BLUE_BG" "RESET": JOGADOR  ");
			printf(YELLOW_BG" "RESET": BAÚS  ");
			printf(GREEN_BG" "RESET": MONSTRO  ");
			printf(RED_BG" "RESET": PORTA  ");
			printf("\n[W] MOVER O PERSONAGEM PARA CIMA\n");
			printf("[S]MOVER O PERSONAGEM PARA BAIXO\n");
			printf("[A] MOVER O PERSONAGEM PARA ESQUERDA \n");
			printf("[D] MOVER O PERSONAGEM PARA DIREITA\n");
			printf("======================================================\n");
			for(y=0;y<15;y++){
				for(x=0;x<30;x++){
					if(!(y == jogadorY && x == jogadorX) &&
			   		!(y == bau1Y && x == bau1X) &&
			   		!(y == bau2Y && x == bau2X) &&
			   		!(y == monstroY && x == monstroX) &&
			   		!(y == portaY && x == portaX)){
						printf(WHITE_BG"%c"RESET,sala[y][x]);	
					}
					if(y == jogadorY && x == jogadorX){
						printf(BLUE_BG"%c"RESET,sala[y][x]);
					}
					if(y == bau1Y && x == bau1X){
						printf(YELLOW_BG"%c"RESET,sala[y][x]);
					}
					if(y == bau2Y && x == bau2X){
						printf(YELLOW_BG"%c"RESET,sala[y][x]);
					}
					if(y == monstroY && x == monstroX){
						printf(GREEN_BG"%c"RESET,sala[y][x]);
					}
					if(y == portaY && x == portaX){
						printf(RED_BG"%c"RESET,sala[y][x]);
					}
				}	
				printf("\n");
			}
			printf("======================================================\n");
			printf("Escolha a direção: ");
			key = getch();
			fflush(stdin);
			printf("\n======================================================\n");
			//system("pause");
			system("cls");
			switch (key){
	            case KEY_W:
	            case 'W':
	                jogadorY--;
	                break;
	            case 'A':
	            case KEY_A:
	                jogadorX--;
	                break;
	            case KEY_S:
	            case 'S':
	                jogadorY++;
	                break;
	            case KEY_D:
	            case 'D':
	                jogadorX++;
	                break;
	            default:
	                break;
        	}
        	
        	if(jogadorX == armadilhaX && jogadorY == armadilhaY){
        		printf(YELLOW"Você pisou na armadilha e perdeu 30 de vida!!\n"RESET);
        		jogador.vida-=30;
        		armadilhaX=-1;
        		armadilhaY=-1;
        		system("pause");
        		system("cls");
			}
			
			if(jogadorX == monstroX && jogadorY == monstroY && monstroVida <= 0){
				printf(YELLOW"VOCÊ JÁ MATOU O MONSTRO!!\n"RESET);
			}
			
			if(jogadorX == monstroX && jogadorY == monstroY && monstroVida > 0){
				while(monstroVida>0){
					if(jogador.vida <=0 ){
						break;
					}
					printf("======================================================\n");
					printf(YELLOW"Porta"RESET" %d\n",nPortas);
					printf(YELLOW"Vida:"RESET" %d\n", jogador.vida);
					printf(YELLOW"Vida do monstro:"RESET" %d\n",monstroVida);
										
					if(arma == 1 && durabilidade > 0){
						printf(YELLOW"Arma equipada:"RESET" FACA\n");
						printf(YELLOW"Durabilidade:"RESET" %d golpes\n",durabilidade);
					}
					
					if(arma == 1 && durabilidade <= 0){
						printf(YELLOW"Sua faca quebrou!!\n"RESET);
						arma = 0;
						faca=0;
					}
					
					if(arma == 2 && muniPistola > 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
						printf(YELLOW"Munições:"RESET" %d balas\n",muniPistola);
					}
					
					if(arma == 2 && muniPistola <= 0){
						printf(YELLOW"Arma equipada:"RESET" PISTOLA\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
					
					if(arma == 3 && muniFuzil > 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
						printf(YELLOW"Munições:"RESET" %d balas\n",muniFuzil);
					}
					
					if(arma == 3 && muniFuzil <= 0){
						printf(YELLOW"Arma equipada:"RESET" FUZIL\n");
						printf(YELLOW"Sem munição!!\n"RESET);
					}
					
					if(arma == 0 ){
					printf(YELLOW"Sem arma equipada!\n"RESET);
					}
					
					printf("======================================================\n\n");
					printf("Digite 1 para atacar: ");
					scanf("%d",&decisao);
					fflush(stdin);
					
					
					
					if(decisao == 1){
						atacaJogador = aleatorio(1,4);
						atacaMonstro = aleatorio (1,4);
						if(atacaMonstro == 1){
							printf("======================================================\n");
							printf(RED"O monstro errou o ataque!!\n"RESET);
							printf("======================================================\n");
							//system("pause");
						}
						if(atacaMonstro == 2 || atacaMonstro == 3 || atacaMonstro == 4 ){							
							if(nPortas <= 5){
								monstroForca = aleatorio(5,15);	
							}
							if(nPortas > 5 && nPortas <=10){
								monstroForca = aleatorio(15,20);
							}
							if(nPortas > 10 && nPortas <=20){
								monstroForca = aleatorio(20,25);
							}
							if(nPortas>20){
								monstroForca = aleatorio(25,30);
							}
							printf("======================================================\n");
							printf(RED"O monstro tirou %d de você!\n"RESET,monstroForca);
							printf("======================================================\n");
							jogador.vida-=monstroForca;
							//system("pause");
						}
						if(atacaJogador == 1){
							printf("======================================================\n");
							printf(RED"Você errou o ataque!!\n"RESET);
							printf("======================================================\n");
							system("pause");
						}
						if(atacaJogador == 2 || atacaJogador == 3 || atacaJogador == 4){
							if(arma == 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 1 && durabilidade <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 1 && durabilidade > 0){
								forcaAtaque = aleatorio(15,25);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								durabilidade -= 1;
								system("pause");
							}												
							if(arma == 2 && muniPistola <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 2 && muniPistola > 0){
								forcaAtaque = aleatorio(25,35);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								muniPistola-=1;
								system("pause");
							}														
							if(arma == 3 && muniFuzil <= 0){
								forcaAtaque = aleatorio(10,15);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
								printf("======================================================\n");
								monstroVida-=forcaAtaque;
								system("pause");
							}
							if(arma == 3 && muniFuzil > 0){
								forcaAtaque = aleatorio(35,50);
								printf("======================================================\n");
								printf(RED"Você tirou %d de vida do monstro!\n"RESET,forcaAtaque);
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
				if(monstroVida <= 0 && jogador.vida > 0){
					printf("======================================================\n");
					printf(YELLOW"Parabéns! Você derrotou o monstro | Agora você terá acesso ao baú\n"RESET);
					printf("======================================================\n");
					nMonstros++;
					system("pause");
					system("cls");
				}	
			}
			
			if(jogadorX == bau1X && jogadorY == bau1Y && bau1 == 0 && monstroVida <=0){
				printf(YELLOW"Baú:"RESET" 1\n");
				printf("======================================================\n");
				esmeralda = aleatorio(1,4);
				ouro = aleatorio(1,4);
				prata = aleatorio(1,4);
				printf("*((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((/\n");
				printf("((                                                          ((\n");
				printf("((                      ((**********((                      ((\n");
				printf("((                      ((          ((                      ((\n");
				printf("((//////////////////////((//////////((//////////////////////((\n");
				printf(".(/                         (/  *(                         ,(*\n");
				printf(" *(.                         ,***.                         /#  \n");
				printf("  (/                                                      *(.  \n");
				printf("  .#*                                                    .(*   \n");
				printf("   *(.            .,,.       .,,.        .,.             /(    \n");
				printf("    (/       ,((/,.  .*(((((*.  .,/((((*,. .,*((*       *(.    \n");
				printf("    .(((/(((((                                  /((((/(((*     \n");
				printf("     *(.                                               /(     \n");
				printf("     .(/                                              *(,     \n");
				printf(",((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((/\n");
				printf("((                      ((   /##(.  ((                      ((\n");
				printf("((                      ((  (/  /(  ((                      ((\n");
				printf("((                      ((   ,((*   ((                      ((\n");
				printf("((                      ((    ((    ((                      ((\n");
				printf("((                      ((..........((                      ((\n");
				printf("((                                                          ((\n");
				printf("((  "YELLOW"Você encontrou %d pratas\n"RESET"         ((\n",prata);
				printf("((  "YELLOW"Você encontrou %d ouros\n"RESET"           ((\n",ouro);
				printf("((  "YELLOW"Você encontrou %d esmeraldas\n"RESET" ((\n",esmeralda);
				printf("((                                                          ((\n");
				printf("((/,                                                      .*((\n");
				printf("(( .*((                                                *(/, ((\n");
				printf("((    ((                                              ((    ((\n");
				printf(" ((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((,\n");
				printf("======================================================\n");
				jogador.esmeralda+=esmeralda;
				jogador.ouro+=ouro;
				jogador.prata+=prata;
				prataTotais+=prata;
				ouroTotais+=ouro;
				esmeraldaTotais+=esmeralda;
				bau1 = 1;
				system("pause");
				system("cls");
			}
			
			if(jogadorX == bau1X && jogadorY == bau1Y && bau1 == 1){
				printf(YELLOW"VOCÊ JÁ ABRIU ESSE BAÚ!!\n"RESET);
			}
			
			if(jogadorX == bau1X && jogadorY == bau1Y && bau1 == 0 && monstroVida >0){
				printf(YELLOW"Você não tem acesso ao baú!!\n"RESET);
			}
			
			if(jogadorX == bau2X && jogadorY == bau2Y && bau2 == 0 && monstroVida <=0){
				printf(YELLOW"Baú:"RESET" 2\n");
				printf("======================================================\n");
				esmeralda = aleatorio(1,4);
				ouro = aleatorio(1,4);
				prata = aleatorio(1,4);
				printf(YELLOW"Você encontrou %d pratas\n"RESET,prata);
				printf(YELLOW"Você encontrou %d ouros\n"RESET,ouro);
				printf(YELLOW"Você encontrou %d esmeraldas\n"RESET,esmeralda);
				printf("======================================================\n");
				jogador.esmeralda+=esmeralda;
				jogador.ouro+=ouro;
				jogador.prata+=prata;
				prataTotais+=prata;
				ouroTotais+=ouro;
				esmeraldaTotais+=esmeralda;
				bau2= 1;
				system("pause");
				system("cls");
			}
			
			if(jogadorX == bau2X && jogadorY == bau2Y && bau2 == 1){
				printf(YELLOW"VOCÊ JÁ ABRIU ESSE BAÚ!!\n"RESET);
			}
			
			if(jogadorX == bau2X && jogadorY == bau2Y && bau2 == 0 && monstroVida >0){
				printf(YELLOW"Você não tem acesso ao baú!!\n"RESET);
			}
			
			if(jogadorX == portaX && jogadorY == portaY && monstroVida <=0){
				printf("======================================================\n");
				printf(YELLOW"Você saiu da sala %d!\n"RESET,nPortas);
				printf("======================================================\n");
				system("pause");
				nPortas ++;
				system("cls");
				break;
			}
			
			if(jogadorX == portaX && jogadorY == portaY && monstroVida > 0){
				printf("======================================================\n");
				printf(YELLOW"Você saiu da sala %d e fugiu do monstro!\n"RESET,nPortas);
				printf("======================================================\n");
				system("pause");
				nPortas ++;
				system("cls");
				break;
			}	
			
			if(jogador.vida<=0){
				printf("VOCÊ MORREU!!\n");
				system("pause");
				nPortas ++;
				break;
			}
				
					
		}	
		system("cls");
		system("pause");			
	}
		
	if(jogador.vida<=0){
		printf(RED"GAME-OVER!!\n\n"RESET);
		printf("======================================================\n");
		printf("Estatisticas do jogador: \n");
		printf(YELLOW"Nome do jogador:"RESET" %s\n",jogador.nome);
		printf(YELLOW"Portas acessadas: "RESET"%d\n",nPortas);
		printf(YELLOW"Moedas totais coletadas:"RESET" %d\n",moedasTotais);
		printf(YELLOW"Ouros coletados:"RESET" %d\n",ouroTotais);
		printf(YELLOW"Pratas coletados:"RESET" %d\n",prataTotais);
		printf(YELLOW"Esmeraldas coletadas:"RESET" %d\n",esmeraldaTotais);
		printf(YELLOW"Você matou %d monstros\n"RESET,nMonstros);
		printf("======================================================\n");
	}
	
	system("pause");
	return 0;
}
