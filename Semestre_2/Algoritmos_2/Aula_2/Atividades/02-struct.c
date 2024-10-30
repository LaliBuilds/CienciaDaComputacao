#include <stdio.h>
#include <stdlib.h>

typedef struct Produto {
    char categoria;
    int quantidade;
    float preco;
} TProduto;

int comparar_igual(TProduto a, TProduto b) {
    return (a.categoria == b.categoria && a.quantidade == b.quantidade && a.preco == b.preco);
}

int comparar_diferente(TProduto a, TProduto b) {
    return !comparar_igual(a, b);
}

int comparar_crescente(const void *a, const void *b) {
    TProduto *pa = (TProduto *)a;
    TProduto *pb = (TProduto *)b;
    if (pa->quantidade != pb->quantidade)
        return pa->quantidade - pb->quantidade;
    if (pa->preco != pb->preco)
        return (pa->preco > pb->preco) - (pa->preco < pb->preco);
    return pa->categoria - pb->categoria;
}

int comparar_decrescente(const void *a, const void *b) {
    return comparar_crescente(b, a);
}

TProduto operar(TProduto a, TProduto b, char op) {
    TProduto resultado;
    resultado.categoria = a.categoria;
    switch (op) {
    case '+':
        resultado.quantidade = a.quantidade + b.quantidade;
        resultado.preco = a.preco + b.preco;
        break;
    case '-':
        resultado.quantidade = a.quantidade - b.quantidade;
        resultado.preco = a.preco - b.preco;
        break;
    case '*':
        resultado.quantidade = a.quantidade * b.quantidade;
        resultado.preco = a.preco * b.preco;
        break;
    case '/':
        if (b.quantidade != 0 && b.preco != 0) {
            resultado.quantidade = a.quantidade / b.quantidade;
            resultado.preco = a.preco / b.preco;
        } else {
            resultado.quantidade = 0;
            resultado.preco = 0.0;
        }
        break;
    default:
        resultado.quantidade = 0;
        resultado.preco = 0.0;
        break;
    }
    return resultado;
}

int main() {
    TProduto p1 = {'A', 10, 20.5};
    TProduto p2 = {'A', 5, 10.25};

    TProduto resultado = operar(p1, p2, '+');
    printf("Resultado: Categoria: %c, Quantidade: %d, Preço: %.2f\n", resultado.categoria, resultado.quantidade, resultado.preco);

    return 0;
}
