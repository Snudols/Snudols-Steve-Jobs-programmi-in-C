#include <stdio.h>
#include <string.h>

void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
}

struct persona {
    char nome[30];
    char cognome[30];
    int eta;
};

int main() {
    struct persona persone[3];

    for (int i = 0; i < 3; i++) {
        printf("Inserisci nome della persona:\n");
        leggiStringa(persone[i].nome, 30);

        printf("Inserisci cognome della persona:\n");
        leggiStringa(persone[i].cognome, 30);

        printf("Inserisci eta' della persona:\n");
        scanf("%d", &persone[i].eta);
        while (getchar() != '\n');
    }
    
    printf("\nDati inseriti:\n");
    for (int i = 0; i < 3; i++) {
        printf("Persona %d: %s %s, eta' %d\n", persone[i].nome, persone[i].cognome, persone[i].eta);
    }

    return 0;
}

