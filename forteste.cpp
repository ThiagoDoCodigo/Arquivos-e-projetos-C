#include<stdio.h>
#include<stdlib.h>

void separador(const char *texto){
	printf("%s\n",texto);
}


int main(){
	char texto[20] = "testando";
	separador(texto);
	system("pause");
	return 0;
}
