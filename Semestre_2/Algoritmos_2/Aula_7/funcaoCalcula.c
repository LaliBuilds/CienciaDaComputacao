/* Criar uma função que calcula:
- área circunferência;
- área quadrado;
- área retângulo;
- área triângulo;

Circunferência (Tipo 1)
    Parâmetros: 1
        raio: float
Quadrado (Tipo 2)
    Parâmetros: 1
        lado: float
Retângulo (Tipo 3)
    Parâmetros: 2
        base: float
        altura: float
Triângulo (Tipo 4)
    Parâmetros: 2
        base: float
        altura: float
Trapezio (Tipo 5)
    Parâmetros: 3
        baseMaior: float
        baseMenor: float
        altura: float

Função:
f(int tipoFigura, int numParametros, ...)

TIpo de Figura
1 - Circunferência
2 - Quadrado
3 - Retângulo
4 - Triângulo
5 - Trapézio

Conforme figura, precisa de um número de parâmetros variável.


f(int tipoFigura, float a, float b, float c) {
    switch(tipoFigura) {
        case 1:
            retorno 3.14 * a * a;
        case 2:
            retorno a * a;
        case 3:
            retorno a * b;
        case 4:
            retorno a * b / 2;
        case 5:
            retorno (a + b) * c / 2;
        default:
            retorno -1;
    }
}

calculaCircunferecia(tipoFigura, float a) {
    retorno 3.14 * a * a;
}

*/

// Bibliotecas
#include <stdio.h>
#include <stdarg.h>

// Funções
float areas (int, ...);
float areaCircunferencia(float);
float areaQuadrado(float);
float areaRetangulo(float, float);
float areaTriangulo(float, float);
float areaTrapezio(float, float, float);

// Função principal
float areas (int tipoParams, ...) {
    // Variáveis
    float retorno = 0;
    va_list params; // Cria uma váriavel do tipo va_list (lista) chamada params
    double aux; // Isso significa que o valor de aux pode ser um float ou um double.
    // Double é um float de 64 bits, enquanto float é um float de 32 bits.
    int numParams = 0;

    // Verifica o número de parâmetros
    if (tipoParams == 1 || tipoParams == 2) {
        numParams = 1;
    }
    if (tipoParams == 3 || tipoParams == 4) {
        numParams = 2;
    }
    if (tipoParams == 5) {
        numParams = 3;
    }

    va_start(params, tipoParams);

    switch(tipoParams) {
        case 1:
            aux = va_arg(params, double); // um double é passado como argumento
            retorno = 3.1415 * aux * aux;
            break;
        case 2:
            aux = va_arg(params, double);
            retorno = aux * aux; //
            break;
        case 3:
            aux = va_arg(params, double);
            retorno = va_arg(params, double);
            retorno = aux * retorno;
            break;
        case 4:
            aux = va_arg(params, double);
            retorno = va_arg(params, double);
            retorno = (aux * retorno) / 2;
            break;
        case 5: // Trapezio
            aux = va_arg(params, double);
            retorno = va_arg(params, double);
            retorno = aux + retorno;
            aux = va_arg(params, double);
            retorno = (retorno * aux) / 2;
            break;
        default:
            retorno = -1;
    }
    va_end(params);
    return retorno;
}

// int main() {
//     float area;
//     area = areas(1, 5.0);
//     printf("Área da circunferência: %.2f\n", area);
//     area = areas(2, 5.0);
//     printf("Área do quadrado: %.2f\n", area);
//     area = areas(3, 5.0, 10.0);
//     printf("Área do retângulo: %.2f\n", area);
//     area = areas(4, 5.0, 10.0);
//     printf("Área do triângulo: %.2f\n", area);
//     area = areas(5, 5.0, 10.0, 15.0);
//     printf("Área do trapézio: %.2f\n", area);
//     return 0;
// }

void printAreas(int tipoParams, float v) {
    switch (tipoParams)
    {
    case 1:
        printf("Área da circunferência: %.2f\n", v);
        break;
    case 2:
        printf("Área do quadrado: %.2f\n", v);
        break;
    case 3:
        printf("Área do retângulo: %.2f\n", v);
        break;
    case 4:
        printf("Área do triângulo: %.2f\n", v);
        break;
        case 5:
        printf("Área do trapézio: %.2f\n", v);
        break;
    default:
        break;
    }
    return 0;
}