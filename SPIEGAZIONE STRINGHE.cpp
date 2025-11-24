#include<stdio.h>
#include<string.h>
#define DIM 20

void leggiStringa (char str[], int dim) {
    fgets(str, dim, stdin);
    if (str[strlen(str)-1]=='\n')
        str[strlen(str)-1]='\0';
    else
        while (getchar()!='\n');
}

int main(){
  char username[DIM];
  char password [DIM];
  int somma = 0;
  
  printf("username: ");
  leggiStringa(username, DIM);

  printf("username = %s\n", username);
  printf("lunghezza username = %lu\n", strlen(username));
  
  printf ("password: ");
  leggiStringa (password, DIM);
  
  printf("password = %s\n", password);
  printf("lunghezza password = %lu\n", strlen(password));
  
  printf ("la somma dei caratteri tra username e password e': ", somma);
  somma = username + password;
  return 0;
}
