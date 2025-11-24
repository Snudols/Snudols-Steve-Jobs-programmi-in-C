#include <stdio.h>

int main() {
    int voto = -1;
 printf("inserisci un voto:");
        scanf("%d", &voto);

    while (voto < 0 || voto > 10) {
        printf("il voto non e' valido. Deve essere compreso tra 0 e 10\n" "Dammi un altro voto. \n");
        scanf("%d", &voto);
        
    }

    if (voto < 6) {
        printf("Sei bocciato.\n");
    } else {
        printf("Sei promosso.\n");
    }

}

