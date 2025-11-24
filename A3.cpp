#include <stdio.h>

int media(int a, int b) {
    printf ("La media dei due numeri e': %d\n", (a+b)/2 );
    return (a+b)/2;
}

int main() {
    int n1;
    int n2;

    printf("Inserisci primo numero: ");
    scanf("%d", &n1);

    printf("Inserisci il secondo numero: ");
    scanf("%d", &n2);
    
    int risultato = media (n1,n2);
    printf("La media dei due numeri e': %d\n", risultato);

    return 0;
}

