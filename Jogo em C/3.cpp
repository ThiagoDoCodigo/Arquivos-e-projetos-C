#include <iostream>
#include <unistd.h> // Para a função sleep

using namespace std;

int main() {
    string titulo = "titulo";

    for (int i = 0; i < 6; i++) {
        sleep(1); // Aguarda 1 segundo
        cout << titulo[i] << " ";
    }

    return 0;
}
