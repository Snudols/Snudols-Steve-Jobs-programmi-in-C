#include <stdio.h>

void incrementa (int n){
	n=n+1;
	printf ("il nuovo valore e' %d", n);
}

int main (){
	int k;
	printf ("inserisci un numero: ");
	scanf ("%d", &k);
	incrementa (k);
}
