/* variaveis struct x, y z
a seguinte propriedade seja satisfeita: o comprimento de cada lado de um triângulo é
menor do que a soma do comprimento dos outros dois lados. A função deve identificar o
tipo de triângulo formado observando as seguintes definições:
1 – Para triângulo equilátero: os comprimentos dos 3 lados são iguais.
2 – Para triângulo isósceles: os comprimentos de 2 lados são iguais.
3 – Para triângulo escaleno: os comprimentos dos 3 lados são diferentes.
0 – Para não triângulo
*/

#include <stdio.h>

typedef struct triangulo{
    float x;
    float y;
    float z;
} Ttriangulo;

int verificaTriangulo(Ttriangulo);

int main() {
    Ttriangulo triangle;
    printf("Digite o valor do lado x: ");
    scanf("%f", &triangle.x);
    printf("Digite o valor do lado y: ");
    scanf("%f", &triangle.y);
    printf("Digite o valor do lado z: ");
    scanf("%f", &triangle.z);
    verificaTriangulo(triangle);
    return 0;
}

int verificaTriangulo(Ttriangulo triangle){
    if(triangle.x < triangle.y + triangle.z 
    && triangle.y < triangle.x + triangle.z 
    && triangle.z < triangle.x + triangle.y) {
        if(triangle.x == triangle.y && triangle.y == triangle.z){
            printf("Triângulo Equilátero\n");
        } else if(triangle.x == triangle.y || triangle.y == triangle.z || triangle.z == triangle.x){
            printf("Triângulo Isósceles\n");
        } else {
            printf("Triângulo Escaleno\n");
        }
    } else {
        printf("Não é um Triângulo\n");
    }
    return 0;
}

