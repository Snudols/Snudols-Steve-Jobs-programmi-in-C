#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define FFLUSH while (getchar() != '\n')

void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
}

struct lavoratore {
    char nome[30];
    char cognome[30];
    int eta;
};

int main() {
    struct lavoratore lavoratori[3];

    for (int i = 0; i < 3; i++) {
    	
        printf("Inserisci la tua eta':\n");
        scanf("%d", &lavoratori[i].eta);
        FFLUSH;

        printf("Inserisci il tuo nome:\n");
        leggiStringa(lavoratori[i].nome, 30);

        printf("Inserisci il tuo cognome:\n");
        leggiStringa(lavoratori[i].cognome, 30);
    }

    printf("\nDati inseriti:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s %s, età: %d\n", lavoratori[i].nome, lavoratori[i].cognome, lavoratori[i].eta);
    }

    return 0;
}

