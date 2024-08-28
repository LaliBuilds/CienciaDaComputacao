#include <stdio.h>
#include <math.h>

// Definindo a estrutura do tipo inteiro
typedef struct volumeEsfera{
    float raio;
} TvolumeEsfera;

// Função para calcular o volume do cilindro
TvolumeEsfera volume(TvolumeEsfera);

int main() {
    TvolumeEsfera v;
    printf("Digite o raio da esfera: ");
    scanf("%f", &v.raio);
    volume(v);
    return 0;
}

// Função para calcular o volume do cilindro
TvolumeEsfera volume(TvolumeEsfera v) {
    float volume;
    volume = (4 * 3.14 * pow(v.raio, 3)) / 3;
    printf("O volume da esfera é %.2f.\n", volume);
    return v;
}