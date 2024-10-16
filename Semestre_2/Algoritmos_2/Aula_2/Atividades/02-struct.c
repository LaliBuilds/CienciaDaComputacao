/*
typedef strust aaa{
    char ch;
    int v;
    float p;
}Taaa

construa funções baseada na estuct acima: 
- comparar para saber se é igual
-  comparar para saber se é diferente
- ordenar lista crescente/decrescente
- operação com valores numéricos (+,-,,/)
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char ch;
    int v;
    float p;
} Taaa;

int comparar_igual(Taaa a, Taaa b) {
    return (a.ch == b.ch && a.v == b.v && a.p == b.p);
}

int comparar_diferente(Taaa a, Taaa b) {
    return !comparar_igual(a, b);
}

int comparar_crescente(const void *a, const void *b) {
    Taaa *ta = (Taaa *)a;
    Taaa *tb = (Taaa *)b;
    if (ta->v != tb->v) return ta->v - tb->v;
    if (ta->p != tb->p) return (ta->p > tb->p) - (ta->p < tb->p);
    return ta->ch - tb->ch;
}

int comparar_decrescente(const void *a, const void *b) {
    return comparar_crescente(b, a);
}

Taaa operacao(Taaa a, Taaa b, char op) {
    Taaa result;
    result.ch = a.ch; // Assuming the character remains the same
    switch (op) {
        case '+':
            result.v = a.v + b.v;
            result.p = a.p + b.p;
            break;
        case '-':
            result.v = a.v - b.v;
            result.p = a.p - b.p;
            break;
        case '*':
            result.v = a.v * b.v;
            result.p = a.p * b.p;
            break;
        case '/':
            if (b.v != 0 && b.p != 0) {
                result.v = a.v / b.v;
                result.p = a.p / b.p;
            } else {
                // Handle division by zero
                result.v = 0;
                result.p = 0.0;
            }
            break;
        default:
            // Handle invalid operation
            result.v = 0;
            result.p = 0.0;
            break;
    }
    return result;
}