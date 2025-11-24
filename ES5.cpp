#include <stdio.h>
#define N 6

int main() {
    int V[N];
    int numero;
    int trovato = 0;

    printf("Inserisci %d numeri:\n", N);
    for (int i = 0; i < N; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &V[i]);
    }

    printf("Inserisci il numero da cercare nell'array: ");
    scanf("%d", &numero);

    for (int i = 0; i < N; i++) {
        if (V[i] == numero) {
            trovato = 1;
            break; 
        }
    }

    if (trovato) {
        printf("Il numero %d è presente nell'array.\n", numero);
    } else {
        printf("Il numero %d NON è presente nell'array.\n", numero);
    }

    return 0;
}

