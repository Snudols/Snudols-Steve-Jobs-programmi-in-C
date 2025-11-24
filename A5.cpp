#include <stdio.h>

int main() {
    char stringa[100];
    int lunghezza = 0;

    printf("Inserisci una stringa: ");
    fgets(stringa, sizeof(stringa), stdin);

    while (stringa[lunghezza] != '\0' && stringa[lunghezza] != '\n') {
        lunghezza++;
    }

    printf("La lunghezza della stringa è: %d\n", lunghezza);
    return 0;
}

