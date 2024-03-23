#include <stdio.h>

int main () {
    int par, impar;

    par = 0;
    impar = 1;

    while (impar < 10) {
        printf("%d\n", impar);
        while (par < 9) {
            printf("%d", par);
            par = par + 2;
        }
        par = 0;
        impar = impar + 2;
    }
    return 0;
}