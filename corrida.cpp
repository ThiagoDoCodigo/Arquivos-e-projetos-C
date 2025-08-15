#include <iostream>
#include <cstdlib> // Para system("cls") (apenas Windows)
#include <unistd.h> // Para usleep

using namespace std;

const int MAP_WIDTH = 20;
const int MAP_HEIGHT = 10;
const int CAR_START_POS_X = MAP_WIDTH / 2;
const int CAR_START_POS_Y = MAP_HEIGHT - 1;

void printMap(int carPos) {
    system("cls"); // Limpa a tela (apenas para Windows)
    for (int y = 0; y < MAP_HEIGHT; y++) {
        for (int x = 0; x < MAP_WIDTH; x++) {
            if (y == CAR_START_POS_Y && x == carPos) {
                cout << ">";
            } else {
                cout << "-";
            }
        }
        cout << endl;
    }
}

int main() {
    int carPos = CAR_START_POS_X;
    bool isGameOver = false;

    while (!isGameOver) {
        printMap(carPos);
        usleep(200000); // Espera por 200 milissegundos

        if (GetAsyncKeyState(VK_LEFT) & 0x8000 && carPos > 0) { // Move para a esquerda
            carPos--;
        } else if (GetAsyncKeyState(VK_RIGHT) & 0x8000 && carPos < MAP_WIDTH - 1) { // Move para a direita
            carPos++;
        } else if (GetAsyncKeyState(VK_ESCAPE) & 0x8000) { // Sai do jogo se a tecla ESC for pressionada
            isGameOver = true;
        }
    }

    return 0;
}

