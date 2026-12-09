#include <stdio.h>

int main() {
    int compteur = 5;

    if (compteur >= 10) {
        printf("compteur doit etre strictement inferieur a 10\n");
        return 1;
    }

    for (int i = 1; i <= compteur; i++) {
        if (i == 1) {
            printf("*\n");
        } else if (i == compteur) {
            printf("-");
            for (int j = 1; j < i; j++) {
                printf(" *");
            }
            printf("\n");
        } else {
            printf("-");
            for (int j = 1; j <= i - 2; j++) {
                printf(" #");
            }
            printf(" *\n");
        }
    }

    return 0;
}