## 2 Tipos de Passagem de Parâmetros
- Passagem de Valor
- Passagem por Referência

main(
    -----------       ------------
    |  $1000   |      |  $1004   |
    -----------       ------------
    |    5     |      |    -7    |
    -----------       ------------
)

minhaFuncao( 
    -----------       ------------
    |  $3000   |      |  $3004   |
    ------------      ------------
    |    -2    |      |    -7    |
)

## printf

int printf(const char * f, ...); //Sempre o primeiro parâmetro é obrigatório.
^
|
printf("%d", %f, %c\n, a, real, ch);

- Funções com vários parâmetros variados.
- Em .C é necessário utilizar uma biblioteca de argumentos.