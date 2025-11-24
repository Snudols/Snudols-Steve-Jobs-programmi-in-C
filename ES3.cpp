#include <stdio.h>
#define N 5

int main (){
	int V[N];
	int max, min;
	
	printf ("inserisci i numeri: \n");
	
	for (int i=0; i < N; i++){
		printf ("Numero %d: ", i+1);
		scanf ("%d", &V[i]);
	}
	for (int i=0; i < N; i++){
    if (V[i] > max) {
        max = V[i];
    }
    if (V[i] < min) {
        min = V[i];
    }
}

printf ("Numero max: %d \n", max);
printf ("Numero min %d \n", min);
return 0;

	}

