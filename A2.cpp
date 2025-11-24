#include <stdio.h>

int quadrato (int n){
	n = n * n;
	printf ("il quadrato del numero e': %d\n", n);
	return n;
}
int main (){
	int k = 0;
	printf ("Inserisci un numero: ");
	scanf ("%d", &k);
    k = quadrato(k);
    printf ("il valore finale e': %d\n", k);
}
