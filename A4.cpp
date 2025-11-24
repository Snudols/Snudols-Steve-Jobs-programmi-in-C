#include <stdio.h>

int calcolaEta (int annoNascita, int annoAttuale){
	
	return annoAttuale - annoNascita;
}

int main (){
	int a, b;
	
	printf ("Inserisci l'anno attuale: ");
	scanf ("%d", &a);
	
	printf ("inserisci il tuo anno di nascita: ");
	scanf ("%d", &b);
	
    int eta = calcolaEta(b, a);

	
	printf ("La tua eta' e': %d anni \n", eta);
	
	if (eta < 0) {
    eta = -eta;
}
    printf("Ovvero: %d anni \n", eta);
}
