#include <stdio.h>
#include <string.h>
#define N 20

void leggiStringa(char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';
    else
        while (getchar() != '\n');
}

int main() {
    char username[N];
    char password[N];
    const char usernameCorretta[] = "snudolina";
    const char passwordCorretta[] = "giulss";

    while (1) {
        printf("Immetti username: ");
        leggiStringa(username, N);

        if (strcmp(username, usernameCorretta) == 0) {
            while (1) {
                printf("Username corretto, inserisci password: ");
                leggiStringa(password, N);

                if (strcmp(password, passwordCorretta) == 0) {
                    printf("Accesso riuscito!\n");
                    return 0;
                } else {
                    printf("Password sbagliata, riprova.\n");
                }
            }
        } else {
            printf("Username sbagliato, riprova.\n");
        }
    }

    return 0;
}

