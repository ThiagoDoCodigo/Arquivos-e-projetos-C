#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<locale.h>
#include<windows.h>

#define RESET "\x1b[0m"
#define BLACK_BG "\x1b[40m"
#define RED_BG "\x1b[41m"
#define GREEN_BG "\x1b[42m"
#define YELLOW_BG "\x1b[43m"
#define BLUE_BG "\x1b[44m"
#define MAGENTA_BG "\x1b[45m"
#define CYAN_BG "\x1b[46m"
#define WHITE_BG "\x1b[47m"

int main(){
	char matriz[15][30];
	int i=0,j=0;
	
	for(i=0;i<15;i++){
		for(j=0;j<30;j++){
			matriz[i][j]=' ';
		}
	}
	
	for(i=0;i<15;i++){
		for(j=0;j<30;j++){
			printf(WHITE_BG"%c"RESET,matriz[i][j]);
		}
		printf("\n");
	}
	
	
	printf("\n");
	
	
	system("Pause");
	return 0;
}
