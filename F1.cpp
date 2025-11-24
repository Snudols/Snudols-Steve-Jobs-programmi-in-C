#include <stdio.h>
#define N 10

int main (){
	int V[N];
	int risultato;
	
	printf ("inserisci 10 numeri interi: \n");
	
	for (int i=0; i < N; i++){
		printf ("numero %d: ", i+1);
		scanf ("%d", &V[i]);
		
		if (risultato != 1) {
    printf("No, guarda hai sbagliato, riprova!\n");
	}
}
return 0;
    }

