#include <stdio.h>

void somma(int *a, int *b, int *risultato) {
    *risultato = *a + *b;
}

int main() {
    void (*ptrSomma)(int *, int *, int *);
    ptrSomma = somma;
    
    int x = 3, y = 5, risultato;
    ptrSomma(&x, &y, &risultato);
    printf("Risultato: %d\n", risultato);
    
    return 0;
}

