#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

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
        printf("\nPokemon %d - inserisci nome: ", i);
        fgets(box[i].nome, S, stdin);
        box[i].nome[strcspn(box[i].nome, "\n")] = '\0';

        printf("Inserisci tipo: ");
        fgets(box[i].tipo, S, stdin);
        box[i].tipo[strcspn(box[i].tipo, "\n")] = '\0';

        printf("Inserisci servizio (Allenamento / Evoluzione / Cura / Scambio): ");
        fgets(box[i].servizio, S, stdin);
        box[i].servizio[strcspn(box[i].servizio, "\n")] = '\0';
    }

    FILE *fp = fopen("pokemon_box.txt", "w");
    if (fp == NULL) {
        printf("Errore apertura file\n");
        free(box);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        time_t t = time(NULL);
        struct tm tm = *localtime(&t);

        fprintf(fp, "%s %s %s %04d-%02d-%02d %02d:%02d:%02d\n",
                box[i].nome, box[i].tipo, box[i].servizio,
                tm.tm_year + 1900, tm.tm_mon + 1, tm.tm_mday,
                tm.tm_hour, tm.tm_min, tm.tm_sec);
    }

    fclose(fp);
    free(box);

    printf("\nPokemon salvati su pokemon_box.txt con data e ora.\n");

    return 0;
}

