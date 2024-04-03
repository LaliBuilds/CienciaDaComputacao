#include <stdio.h>

// Função principal
void areaGeometria() {
    // Processamento da área do Trapézio
    printf("1. Calcule a área do Trapézio\n");
    float baseMaior, baseMenor, alturaTrap, areaTrap;
    printf("Digite o valor da base maior: ");
    scanf("%f", &baseMaior);
    printf("Digite o valor da base menor: ");
    scanf("%f", &baseMenor);
    printf("Digite o valor da altura do trapézio: ");
    scanf("%f", &alturaTrap);
    areaTrap = ((baseMaior + baseMenor) * alturaTrap) / 2;
    printf("A área do trapézio é: %.2f.\n\n", areaTrap);

    // Processamento da área do Losango
    printf("2. Calcule a área do Losango\n");
    float diagMaior, diagMenor, areaLos;
    printf("Digite o valor da diagonal maior: ");
    scanf("%f", &diagMaior);
    printf("Digite o valor da diagonal menor: ");
    scanf("%f", &diagMenor);
    areaLos = (diagMaior * diagMenor) / 2;
    printf("A área do losango é: %.2f.\n\n", areaLos);

    // Processamento da área do Retângulo
    printf("3. Calcule a área do Retângulo\n");
    float base, alturaRet, areaRet;
    printf("Digite o valor da base: ");
    scanf("%f", &base);
    printf("Digite o valor da altura do retângulo: ");
    scanf("%f", &alturaRet);
    areaRet = base * alturaRet;
    printf("A área do retângulo é: %.2f.\n\n", areaRet);

    // Análise das áreas
    printf("Resultado:\n");
    if (areaTrap > areaLos && areaTrap > areaRet)
}
