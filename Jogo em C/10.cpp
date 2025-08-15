#include <stdio.h>
#include<stdlib.h>
#include <time.h>

void delay(int ms) {
  clock_t start_time = clock();
  while (clock() < start_time + ms * (CLOCKS_PER_SEC / 1000));
}

int main() {
  // Definindo caracteres para representar o baú
  char top = '+', side = '|', corner = '+', empty = ' ';

  // Variável para controlar o ângulo de abertura
  float angle = 0;

  // Loop principal da animação
  while (angle <= 90) {
    // Limpando a tela
    system("clear");

    // Cabeça do baú
    printf("%c%c%c%c%c\n", corner, empty, empty, empty, corner);

    // Corpo do baú (com ajuste de ângulo)
    for (int i = 0; i < 5; i++) {
      printf("%c", side);
      float sideAngle = angle * (1.0 / 3.0);
      printf("%.2f", tan(sideAngle));
      printf("%c\n", side);
    }

    // Base do baú
    printf("%c%c%c%c%c\n", corner, empty, empty, empty, corner);

    // Aumentando o ângulo de abertura
    angle += 2;

    // Atraso para simular a animação
    delay(50);
  }

  // Baú totalmente aberto
  printf("+-------+\n|       |\n|       |\n|       |\n+-------+\n");

  return 0;
}

