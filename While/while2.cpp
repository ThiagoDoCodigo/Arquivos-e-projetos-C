#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

int main(){
	int i=1;
	int nFuncionarios;
	char sexo;
	int salario,ferias;
	char nome[50];
	
	printf("Digite abaixo quantos funcionarios serao cadastrados:\n");
	scanf("%d",&nFuncionarios);
	fflush(stdin);
	
	while(i<=nFuncionarios){
		printf("Funcionario %d:\n",i);
		printf("Escreva o nome do funcionario: \n");
		fgets(nome,50,stdin);
		fflush(stdin);
		
		printf("Escreva o sexo (M OU F) do funcionario: \n");
		scanf("%c", &sexo);
		fflush(stdin);
		
		printf("Escreva abaixo o salario do funcionario:\n");
		scanf("%d", &salario);
		fflush(stdin);
		
		printf("Digite abaixo o tempo de ferias do funcionario: \n");
		scanf("%d",&ferias);
		fflush(stdin);
		
		printf("Nome: ");
		puts(nome);
		printf("\n");
		
		printf("Sexo: %c\n",sexo);
		
		printf("Salario: %d\n",salario);
		
		printf("Tempo de ferias: %d\n",ferias);
		
		i++;
	}
	
	system("pause");
	return 0;
}
