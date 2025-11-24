#include <stdio.h>
int somma() {
    int a, b;
    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    return a + b;
}

int differenza() {
    int a, b;
    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    return a - b;
}
int moltiplicazione () {
    int a, b;
    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    return a * b;
}
int divisione () {
    int a, b;
    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    return a / b;
}

int main() {
    int scelta;
    int risultato;

    printf("Scegli opzione menu' \n");

    do {
        printf("1. Somma\n");
        printf("2. Differenza\n");
        printf("3. Moltiplicazione\n");
        printf("4. Divisione \n");
        printf("0. Esci\n");
        scanf("%d", &scelta);
        
        if (scelta > 4 || scelta < 0) {
            printf("La scelta non e' valida, riprova \n");
            
        }
        
        switch (scelta) {
        	case 1: 
	        printf ("la somma e': %d \n", somma ());
            break;
            
            case 2: 
       printf ("la differenza e': %d \n", differenza ());
		    break;
            
            case 3: 
            printf ("il risultato e': %d \n", moltiplicazione ());
            break;
            
            case 4:
         printf ("il risultato e': %d \n", divisione ());
            break;
            
            default: 
			printf("Uscita dal programma.\n");
            
		}
        } while (scelta != 0);
}
