#include <stdio.h>

int main(void) {
    char c = 'A';
    signed char sc = -65;
    unsigned char uc = 200;

    short s = -1234;
    signed short ss = -1234;
    unsigned short us = 50000;

    int i = -100000;
    signed int si = -100000;
    unsigned int ui = 3000000000U;

    long int li = -1000000L;
    signed long int sli = -1000000L;
    unsigned long int uli = 4000000000UL;

    long long int lli = -10000000000LL;
    signed long long int slli = -10000000000LL;
    unsigned long long int ulli = 10000000000ULL;

    float f = 3.14f;
    double d = 3.1415926535;
    long double ld = 3.141592653589793238L;

    printf("char : %c (code %d)\n", c, c);
    printf("signed char : %d\n", sc);
    printf("unsigned char : %u\n", uc);

    printf("short : %hd\n", s);
    printf("signed short : %hd\n", ss);
    printf("unsigned short : %hu\n", us);

    printf("int : %d\n", i);
    printf("signed int : %d\n", si);
    printf("unsigned int : %u\n", ui);

    printf("long int : %ld\n", li);
    printf("signed long int : %ld\n", sli);
    printf("unsigned long int : %lu\n", uli);

    printf("long long int : %lld\n", lli);
    printf("signed long long int : %lld\n", slli);
    printf("unsigned long long int : %llu\n", ulli);

    printf("float : %f\n", f);
    printf("double : %lf\n", d);
    printf("long double : %Lf\n", ld);

    return 0;
}