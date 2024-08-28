#include <stdio.h>

// Estrutura
typedef struct xz{
    int x;
    int z;
} Txz;

// Protótipo da função
Txz retornaXZ(Txz);

//Função principal
int main() {
    Txz numXZ;
    printf("Digite um número para x: ");
    scanf("%d", &numXZ.x);
    printf("Digite um número para z: ");
    scanf("%d", &numXZ.z);
    numXZ = retornaXZ(numXZ);
    return 0;
}

// Função retorna X elevado a Z
Txz retornaXZ(Txz num){
    int i, xz = 1;
    for(i = 1; i <= num.z; i++){
        xz *= num.x;
    }
    printf("%d elevado a %d é %d.\n", num.x, num.z, xz);
    return num;
}

