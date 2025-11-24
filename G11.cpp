#include <stdio.h>

int main (){
	int A[10] = {1,2};
	int i;
	
	for (i=2; i < 10; i++){
		A[i] = A[i-1] + A [i-2];
		
		
	}
	
	for (i=0; i< 10; i++){
		
		printf ("La soluzione e': %d \n", A[i]);
		
	}
		
	}
	
