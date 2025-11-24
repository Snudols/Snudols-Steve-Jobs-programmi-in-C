#include <stdio.h>
#define N 5

int main (){
	int V[N];
	int somma = 0;
	
	printf("Inserisci 5 numeri:\n");
    for (int i = 0; i < N; i++) {
        printf("Numero %d: ", i+1);
        scanf("%d", &V[i]);
        
}

    for (int i=0; i<N; i++) {
        somma+= V[i];
		}
		
printf ("La somma e': %d \n", somma);

}
