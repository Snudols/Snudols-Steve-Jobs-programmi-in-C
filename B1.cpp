#include <stdio.h>
#define n 5
int main() {
    int a[n] = {1, 2, 3, 3, 1};
    int b[n] = {0, 0, 0, 0, 0};
    int isPresent;

    printf("I numeri dell'array sono:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\n", a[i]);
         }
         printf("I numeri del secondo array sono:\n");
         for (int i = 0; i < n; i++) {
        printf("%d\n", b[i]);

    return 0;
}
}
