#include <stdio.h>

int main () {
    int scelta = 0;
    int somma;
    int a;
    int b;
    int differenza;
    int moltiplicazione;
    int divisione;

    printf("Scegli opzione menu' \n");

    do {
        printf("1. Somma\n");
        printf("2. Differenza\n");
        printf("3. Moltiplicazione\n");
        printf("4. Divisione \n");
        printf("0. Esci\n");
        scanf("%d", &scelta);
        
        if (scelta > 5 || scelta < 0) {
            printf("La scelta non e' valida, riprova \n");
            
        }
        
        switch (scelta) {
        	case 1: 
        	printf("Inserisci primo valore somma \n");
            scanf("%d", &a);
            printf("Inserisci secondo valore somma \n");
            scanf("%d", &b);
            somma = a + b;
            printf("La somma e': %d\n", somma);
            
            break;
            
            case 2: 
            printf("Inserisci primo valore differenza \n");
            scanf("%d", &a);
            printf("Inserisci secondo valore differenza \n");
            scanf("%d", &b);
            differenza = a - b;
            printf("La differenza e': %d\n", differenza);
            
            break;
            
            case 3: 
            printf("Inserisci primo valore moltiplicazione \n");
            scanf("%d", &a);
            printf("Inserisci secondo valore moltiplicazione \n");
            scanf("%d", &b);
            moltiplicazione = a * b;
            printf("La moltiplicazion e': %d\n", moltiplicazione);
            
            break;
            
            case 4:
            	  printf("Inserisci primo valore divisione \n");
            scanf("%d", &a);
            printf("Inserisci secondo valore divisione \n");
            scanf("%d", &b);
            divisione = a/b;
            printf("La divisione e': %d\n", divisione);
            
            break;
            default: 
			printf("Uscita dal programma.\n");
            
		}
        } while (scelta != 0);
}
