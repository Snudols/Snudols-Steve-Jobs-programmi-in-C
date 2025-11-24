#include <stdio.h>
#include <stdlib.h>
#include <time.h> 
#define v 5

int main (){
	
	int a [v];
		printf ("Valori iniziali array: \n");
	
	for (int i=0; i<v; i++){
		printf (" a[%d]: %d \n", i, a[i]);
	}
	printf ("ecco i tuoi valori: \n");
	srand (time(NULL));
	
 for (int i=0; i<v; i++){
 	a[i]= rand ();
 	printf (" a[%d]: %d \n", i, a[i]);
}
}

