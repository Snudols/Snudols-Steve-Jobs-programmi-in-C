#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define S 100

typedef struct {
    char nome[S];
    char tipo[S];
    char servizio[S];
} Pokemon;

int main() {
    int n;

    printf("Quanti Pokemon vuoi inserire? ");
    scanf("%d", &n);
    getchar(); 

    Pokemon *box = (Pokemon*)malloc(n * sizeof(Pokemon));
    if (box == NULL) {
        printf("Errore allocazione memoria\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\nInserisci nome del Pokemon %d: ", i);
        fgets(box[i].nome, S, stdin);
        box[i].nome[strcspn(box[i].nome, "\n")] = '\0'; 

        printf("Inserisci tipo: ");
        fgets(box[i].tipo, S, stdin);
        box[i].tipo[strcspn(box[i].tipo, "\n")] = '\0';

        printf("Inserisci servizio (Allenamento / Evoluzione / Scambio / Cura): ");
        fgets(box[i].servizio, S, stdin);
        box[i].servizio[strcspn(box[i].servizio, "\n")] = '\0';
    }

    FILE *fp = fopen("pokemon.txt", "w");
    if (fp == NULL) {
        printf("Errore apertura file\n");
        free(box);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        fprintf(fp, "%s %s %s\n", box[i].nome, box[i].tipo, box[i].servizio);
    }

    fclose(fp);
    free(box);

    printf("\nTutti i Pokemon sono stati salvati su pokemon.txt\n");

    return 0;
}

