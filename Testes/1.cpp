#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<stdbool.h>

float soma(float notas[3]){
	float media = 0;
	float soma = 0;
	
	for(int i = 0; i < 3; i++){
		soma+=notas[i];	
	}
	
	media = soma/3;
	
	
	return media;
}


int main(){
	setlocale(LC_ALL,"Portuguese");
	
	float notas[3];
	
	printf("Digite as 3 notas do aluno:\n");
	for(int i = 0; i < 3; i++){
		printf("\nNota %d: ", i+1);
		scanf("%f",&notas[i]);
	}
	
	float media = soma(notas);
	
	printf("\nMedia: %0.2f\n",media);
	
	
	system("pause");
	return 0;
}
