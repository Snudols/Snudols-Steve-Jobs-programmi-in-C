#include <stdio.h>

int main() {
    int N, i, somma = 0;

    printf("Inserisci il valore di N:");
    scanf("%d", &N);

    for (i = 0; i<N; i=i+2) {
        somma = somma + i;
        printf("ciclo %d, somma = %d\n", i, somma);
    }

    printf("La somma dei numeri pari da 0 a %d e'': %d\n", N, somma);

}

