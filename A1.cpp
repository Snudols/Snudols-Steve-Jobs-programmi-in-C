#include <stdio.h>
#include <stdlIb.h>

void incrementa (int n){
	n = n + 1;
	printf ("Il nuovo valore di n e': %d\n", n);
}
int main (){
	int k = 0;
	printf ("Inserisci un numero:");
	scanf ("%d", &k);
	incrementa (k);
	printf ("il valore di n e': %d", k);
}
