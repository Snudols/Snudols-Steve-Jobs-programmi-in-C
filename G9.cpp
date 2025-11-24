#include <stdio.h>

int main (){
	int v1 [10], v2 [10], v3 [10];


for (int i=0;i <10; i++){
	printf ("inserisci il valore %d compreso tra 1 e 10: ", i+1);
	scanf ("%d", &v1[i]);
}

for (int i = 0; i < 10; i++) {
        printf("inserisci valore %d compreso tra 1 e 10: ", i+1);
        scanf("%d", &v2[i]);
    }
    
    for (int i = 0; i < 10; i++) {
       v3[i]= v1[i] + v2[i];
       printf ("la somma dei due valori e': %d \n", v3 [i]);
   }
       

}
