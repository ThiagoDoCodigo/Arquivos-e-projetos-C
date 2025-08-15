#include<stdio.h>
#include<stdlib.h>

typedef struct{
	int id;
	int salario;
	char sexo,ferias;
}funcionarios;


int main(){
	int nFuncionarios=0;
	int i=0;
	printf("Digite qts funcionarios serao cadastrados:");
	scanf("%d",&nFuncionarios);
	
	funcionarios funcionarios[nFuncionarios];
	
	while(i<nFuncionarios){
		printf("Digite o ID do funcionario %d: ",i+1);
		scanf("%d",&funcionarios[i].id);
		printf("Digite o salario do funcionario %d: ",i+1);
		scanf("%d",&funcionarios[i].salario);
		printf("Digite o sexo do funcionario %d: ",i+1);
		scanf(" %c", &funcionarios[i].sexo);
		printf("Digite se o funcionario %d tera ferias: ",i+1);
		scanf(" %c", &funcionarios[i].ferias);
		i++;
	}
	
	i=0;
	
	while(i<nFuncionarios){
		printf("Funcionario %d\n",i+1);
		printf("ID do funcionario %d: \n",funcionarios[i].id);
		printf("Salario do funcionario %d: \n",funcionarios[i].salario);
		printf("Sexo do funcionario %c: \n",funcionarios[i].sexo);
		printf("ferias %c: \n\n\n",funcionarios[i].ferias);
		i++;
	}
	
	
	system("pause");
	return 0;
}
