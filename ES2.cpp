#include <stdio.h>
#define N 3

int main (){
	int V[N];
	float somma = 0;
	float media;
	
	printf ("Inserisci i primi tre numeri per fare la media:\n ");
	
	for (int i = 0; i < N; i++){
	printf ("Numero %d: \n", i+1);
		scanf ("%d", &V[i]);
		somma += V[i];
}

media = somma / N;
    
    printf("La media aritmetica e': %f\n", media);

    return 0;
	
}
