#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int a = 16;
    int b = 3;

    int somme = a + b;
    int difference = a - b;
    int produit = a * b;
    int quotient = a / b;
    int reste = a % b;

    bool egal = (a == b);
    bool superieur = (a > b);

    printf("a + b = %d\n", somme);
    printf("a - b = %d\n", difference);
    printf("a * b = %d\n", produit);
    printf("a / b = %d\n", quotient);
    printf("a %% b = %d\n", reste);

    printf("a == b : %d\n", egal);
    printf("a > b : %d\n", superieur);

    return 0;
}

