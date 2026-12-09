#include <stdio.h>
#include <string.h>

int main() {
    printf("programme à terminer\n");
    printf("taille d'un char : %zu octet(s)\n", sizeof(char));
    printf("taille d'un signed char : %zu octet(s)\n", sizeof(signed char));
    printf("taille d'un unsigned char : %zu octet(s)\n", sizeof(unsigned char));

    printf("taille d'un short : %zu octet(s)\n", sizeof(short));
    printf("taille d'un signed short : %zu octet(s)\n", sizeof(signed short));
    printf("taille d'un unsigned short : %zu octet(s)\n", sizeof(unsigned short));

    printf("taille d'un int : %zu octet(s)\n", sizeof(int));
    printf("taille d'un signed int : %zu octet(s)\n", sizeof(signed int));
    printf("taille d'un unsigned int : %zu octet(s)\n", sizeof(unsigned int));

    printf("taille d'un long int : %zu octet(s)\n", sizeof(long int));
    printf("taille d'un signed long int : %zu octet(s)\n", sizeof(signed long int));
    printf("taille d'un unsigned long int : %zu octet(s)\n", sizeof(unsigned long int));

    printf("taille d'un long long int : %zu octet(s)\n", sizeof(long long int));
    printf("taille d'un signed long long int : %zu octet(s)\n", sizeof(signed long long int));
    printf("taille d'un unsigned long long int : %zu octet(s)\n", sizeof(unsigned long long int));

    printf("taille d'un float : %zu octet(s)\n", sizeof(float));
    printf("taille d'un double : %zu octet(s)\n", sizeof(double));
    printf("taille d'un long double : %zu octet(s)\n", sizeof(long double));

    return 0;
}