#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main(){
	
	float notas[4];
	float media;
	int i=0;
	
	printf("Digite abaixo as 4 notas do aluno para obter sua media: \n");
	scanf("%f\a",&notas[0]);
	scanf("%f\a",&notas[1]);
	scanf("%f\a",&notas[2]);
	scanf("%f\a",&notas[3]);
	printf("\n\n");
	
		for(i; i<4;i++){
			media = media + (notas[i]);
		}
		
		printf("Media final = %.2f",media/4);
	
	
	
	
	system("pause");
	return 0;
}
