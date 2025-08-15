#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main(){
	
	float nota [4];
	float soma,media;
	int i;
	
	printf("Digite abaixo as 4 notas do aluno:\n");
	scanf("%f\a", &nota[0]);
	scanf("%f\a", &nota[1]);
	scanf("%f\a", &nota[2]);
	scanf("%f\a", &nota[3]);
	printf("\n\n");
	
	for(i=0;i<4;i++){
		soma+= nota[i];
		
	}
	
	media = soma/4;
	
	printf("Valor da media das notas é: %.2f", media);
	
	
system("pasuse");
return 0;	
}
