#include <stdio.h>
#define N 6

int main() {
    int V[N];
    int pari = 0;
    int dispari = 0;

    printf("Scrivi 6 numeri a scelta: \n");

    for (int i = 0; i < N; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &V[i]);
    }

    for (int i = 0; i < N; i++) {
        if (V[i] % 2 == 0) {
            pari++;
        } else {
            dispari++;
        }
    }

    printf("Numeri pari: %d\n", pari);
    printf("Numeri dispari: %d\n", dispari);

    return 0;
}

