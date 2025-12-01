#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define S 100
#define N 4#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define S 100
#define N 4

typedef struct{
	char nome[S], tipo[S], servizio[S];
}tipobaseQueue;

typedef short boolean;

struct nodoQueue{
	tipobaseQueue info;
	struct nodoQueue *next;
};

typedef struct{
	struct nodoQueue *front, *rear;
}queue;

#define CODAVUOTA NULL

void MakeNullQueue(queue *q){
	q->front=q->rear=CODAVUOTA;
}

boolean EmptyQueue(queue q){
	return(q.front==CODAVUOTA);
}

boolean FullQueue(queue q){
	struct nodoQueue *tmp;
	tmp=(struct nodoQueue *)malloc(sizeof(struct nodoQueue));
	if (!tmp) return 1;
	else { free(tmp); return 0; }
}

void EnQueue(queue *q, tipobaseQueue x){
	struct nodoQueue * tmp;
	if (!FullQueue(*q)) {
		tmp=(struct nodoQueue *)malloc(sizeof(struct nodoQueue));
		tmp->info=x;
		tmp->next=CODAVUOTA;
		if (EmptyQueue(*q)) q->front=q->rear=tmp;
		else { q->rear->next=tmp; q->rear=tmp; }
	}
}

void DeQueue(queue *q){
	struct nodoQueue *tmp;
	if (!EmptyQueue(*q)) {
		tmp=q->front->next;
		free(q->front);
		q->front=tmp;
		if (q->front==CODAVUOTA) q->rear=CODAVUOTA;
	}
}

tipobaseQueue Front(queue q){
	if (!EmptyQueue(q)) {
		return(q.front->info);
	}
}

#define FFLUSH while(getchar()!='\n')

void LeggiStringa(char s[], unsigned long dim){
	unsigned long i;
	for (i=0; (s[i]=getchar())!='\n' && i<dim-1; i++);
	s[i]='\0';
	if (i==dim-1) FFLUSH;
}

void LeggiElementoQueue(tipobaseQueue *x){
	printf("\nInserisci il Nome del pokemon: ");
	LeggiStringa(x->nome, S);
	printf("Inserisci il Tipo del pokemon: ");
	LeggiStringa(x->tipo, S);
	printf("Inserisci lo stadio evolutivo: ");
	LeggiStringa(x->servizio, S);	
}

void VisualizzaElementoQueue(tipobaseQueue x){
	printf("\nNome: %s", x.nome);
	printf("\nTipo: %s", x.tipo);
	printf("\nStadio evolutivo: %s", x.servizio);
}

queue centro[N];

int main(){
	int i,s,indice;
	tipobaseQueue elem;
	
	for (i=0; i<N ; i++) 
		MakeNullQueue(&centro[i]);
	
	do {
		printf("\n\nMenu' Centro pokemon:");
		printf("\n1 - Metti un pokemon nel box.");
		printf("\n2 - Gestisci un pokemon.");
		printf("\n3 - Fine.");
		printf("\nInserisci la scelta: ");
		scanf("%d", &s);
		FFLUSH;

		switch (s) {
			case 1:
				do{
					printf("\nIn box vuoi inserire il tuo Pokemon?\n");
					printf("\n0 - Allenamento");
					printf("\n1 - Evoluzione");
					printf("\n2 - Scambio");
					printf("\n3 - Cura");
					printf("\nInserisci la scelta: ");
					scanf("%d", &indice);
					FFLUSH;
				}while (indice>3 || indice<0);

				if (!FullQueue(centro[indice])) {
					printf("\nInserisci il pokemon:\n");
					LeggiElementoQueue(&elem);
					EnQueue(&centro[indice], elem);
				}else printf("\nBox pieno \n");
				break;

			case 2:
				do{
					printf("\nQuale box vuoi gestire?\n");
					printf("\n0 - Allenamento");
					printf("\n1 - Evoluzione");
					printf("\n2 - Scambio");
					printf("\n3 - Cura");
					printf("\nInserisci la scelta: ");
					scanf("%d", &indice);
					FFLUSH;
				}while(indice>3 || indice<0);

				if (EmptyQueue(centro[indice]))
					printf("\nBox vuoto!\n");
				else {
					elem = Front(centro[indice]);
					DeQueue(&centro[indice]);
					printf("\nPokemon gestito:\n");
					VisualizzaElementoQueue(elem);
				}
				break;
		}
	} while (s<3);
}

