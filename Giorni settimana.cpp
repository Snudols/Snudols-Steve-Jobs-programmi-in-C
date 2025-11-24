#include <stdio.h>

int main() {
    char giorno;

    printf("Inserisci la lettera iniziale del giorno (l, m, M, g, v, s, d): ");
    scanf("%c", &giorno);

    switch (giorno) {
        case 'l':
            printf("Lunedi'\n");
            break;
        case 'm':
            printf("Martedi'\n");
            break;
        case 'M':
        	printf ("Mercoledi'\n");
        	break;
        case 'g':
            printf("Giovedi'\n");
            break;
        case 'v':
            printf("Venerdi'\n");
            break;
        case 's':
            printf("Sabato\n");
            break;
        case 'd':
            printf("Domenica\n");
            break;
        default:
            printf("Lettera non valida\n");
    }

    return 0;
}

