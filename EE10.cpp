#include <stdio.h>

int globale = 5;

void incrementa(int x) {
    x = x + 1;
    printf("Incrementa: x = %d\n", x);
}

int main() {
	
    int locale = 10;

    printf("Prima: globale = %d, locale = %d\n", globale, locale);

    incrementa(locale);
}

