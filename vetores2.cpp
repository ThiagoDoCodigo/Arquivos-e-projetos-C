#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

int main(){
	
	int v[5] = {1,2,3,4,5};
	int i;
	float s = 0;
	
	for(i=0;i<5;i++){
		
		s = s + v[i];
		
	}
	
	printf("%.2f", s/5);
	
	system("pause");
	return 0;
	
}
