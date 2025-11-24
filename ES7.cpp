#include <stdio.h>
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
 	char nome [30];
 	char cognome [30];
 	int stipendio;
 };
 
 int main (){
 	struct lavoratore lavoratori [3];
    
 	for (int i = 0; i < 3; i++){
 		printf ("Nome lavoratore: \n");
 		leggiStringa (lavoratori[i].nome, 30);
 		
 		printf ("Cognome lavoratore: \n");
 		leggiStringa (lavoratori[i].cognome, 30);
 		
 		printf ("Stipendio lavoratore: \n");
 		scanf ("%d", &lavoratori[i].stipendio);
 	    FFLUSH;
 		  }
 		  
 		  int max = lavoratori[0].stipendio;
          int min = lavoratori[0].stipendio;
          int somma = 0;
          
 		  for (int i = 0; i < 3; i++) {
        if (lavoratori[i].stipendio > max)
            max = lavoratori[i].stipendio;
        if (lavoratori[i].stipendio < min)
            min = lavoratori[i].stipendio;
        somma += lavoratori[i].stipendio;
    }
    float media = (float)somma / 3;

    printf("\nStipendio piu' alto: %d\n", max);
    printf("Stipendio piu'' basso: %d\n", min);
    printf("Media stipendi: %.2f\n", media);

    return 0;

 	
 }


