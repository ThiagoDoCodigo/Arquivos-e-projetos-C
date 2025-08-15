#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>

float aumento(float salario){
	salario = salario*1.1;
	printf("\n\nSalario com aumento de é: %0.2f\n",salario);
}

int main(){
	float salario;
	
	setlocale(LC_ALL,"Portuguese");
	printf("Digite o salario da pesssoa: ");
	scanf("%f",&salario);
	
	aumento(salario);
	
	
	system("pause");
	return 0;
}
