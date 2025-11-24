#include <stdio.h>

int main() {
    int media;
    int condotta;

    printf("Che media hai? ");
    scanf("%d", &media);
    if (media < 6) {
        printf("Sei stato bocciato.\n");
        return 0;
} 

    printf("Che voto di condotta hai?\n");
    scanf("%d", &condotta);

    if (media >= 6 && condotta >= 6) {
        printf("Sei stato promosso!\n");
    } else {
        printf("Sei stato bocciato.\n");
    }

    return 0;

}



