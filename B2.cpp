#include <stdio.h>

int main() {
    int eta;
    char genere;

    printf("Sei un uomo (u) o una donna (d)? ");
    scanf(" %c", &genere);

   if (genere == 'd' || (genere == 'u' && printf("Inserisci la tua eta': "), scanf("%d", &eta), eta >= 18)) {
    printf("Accesso consentito.\n");
    if (genere == 'u' && eta >= 18) {
        printf("Paga 30 euro.\n");
    }
} else {
    printf("Accesso negato.\n");
}


    return 0;
}



