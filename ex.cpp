#include <stdio.h>

int main() {
    char operador;
    float num1, num2, resultado;

    // Solicita ao usuário que insira o operador desejado
    printf("Digite o operador (+, -, *, /): ");
    scanf("%c", &operador);

    // Solicita ao usuário que insira dois números
    printf("Digite dois números: ");
    scanf("%f %f", &num1, &num2);

    // Executa a operação de acordo com o operador inserido
    switch (operador) {
        case '+':
            resultado = num1 + num2;
            break;
        case '-':
            resultado = num1 - num2;
            break;
        case '*':
            resultado = num1 * num2;
            break;
        case '/':
            // Verifica se o divisor é zero para evitar divisão por zero
            if (num2 != 0) {
                resultado = num1 / num2;
            } else {
                printf("Erro: Divisão por zero!\n");
                return 1; // Encerra o programa com código de erro
            }
            break;
        default:
            printf("Operador inválido!\n");
            return 1; // Encerra o programa com código de erro
    }

    // Imprime o resultado da operação
    printf("Resultado: %.2f\n", resultado);

    return 0;
}

