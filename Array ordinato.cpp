#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define n 5

int main() {
    int a[n];
    int temp;
    srand(time(NULL));

    for (int i = 0; i < n; i++) {
        a[i] = (rand() % (0 - 200));
        printf("ciclo %d = %d\n", i, a[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Array ordinato:\n");
    for (int i = 0; i < n; i++) {
        printf("ciclo %d = %d\n", i, a[i]);
    }

    return 0;
}

