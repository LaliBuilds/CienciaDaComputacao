//Matriz identidade: pesquisar
//Sempre vai ser uma matriz quadrada, onde a diagonal principal é formada pelo número 1 e os outros valores da matriz são 0.

//Exemplo:
#include <stdio.h>
int main() {
    int i[3][3];
    int l, c;
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3;c++) {
            if (l==c)
                i[l][c] = 1;
            i[l][c] = 0
        }
    }
    return 0;
}