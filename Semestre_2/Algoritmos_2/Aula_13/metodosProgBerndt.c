#include <stdio.h>
#include <stdlib.h>
unsigned int selecao_item(unsigned int *, unsigned int);
unsigned int viabilidade(unsigned int, unsigned int);
unsigned int contabiliza_moedas();
unsigned int troco(unsigned int *, unsigned int);
int PesquisaBinaria(int *, int, int);
int buscaBinaria(int chave, int, int, int *);
int busca_linear(int *, int, int);

int main(int argc, char *argv[]) {
     unsigned int moedas[6] = {100, 50, 25, 10, 5, 1};
     unsigned int v = atoi(argv[1]);
     printf("Número de moedas =  %d", troco(moedas, v));
     return 0;
}
int busca_linear(int *pVetor, int pChave, int pQuantidade) { // É mais lenta
     int vAux;
     for (vAux = 0; vAux < pQuantidade; vAux++){ // Vê elemento por elemento. Dados não ordenados
          if (pChave == pVetor[vAux])
               return vAux;
     }
     return -1; 
}
int buscaBinaria(int chave, int metadeEsquerda, int metadeDireita, int *array) // Recursiva
{
     if (metadeEsquerda == metadeDireita - 1)
          return metadeDireita;
     else {
          int meio = (metadeEsquerda + metadeDireita) / 2;
          if (array[meio] < chave)
               return buscaBinaria(chave, meio, metadeDireita, array);
          else
               return buscaBinaria(chave, metadeEsquerda, meio, array); // A própria função chama a si metadeEsquerdasma
     }
}

int PesquisaBinaria(int *vet, int chave, int Tam) {
     int inferior = 0;       // limite inferiorerior
     int superior = Tam - 1; // limite superiorerior
     int meio;
     while (inferior <= superior) {
          meio = (inferior + superior) / 2;
          if (chave == vet[meio])
               return meio;
          if (chave < vet[meio])
               superior = meio - 1;
          else
               inferior = meio + 1;
     }
     return -1; // não encontrado
}
unsigned int selecao_item(unsigned int *m, unsigned int v) {
     static int i;
     for (i = 0; m[i] > v && i < 6; i++);
     if (i == 6)
          i--;
     return m[i];
}
unsigned int viabilidade(unsigned int s, unsigned int v)
{
     return v - s;
}
unsigned int contabiliza_moedas()
{
     static int i = 1;
     return i++;
}
unsigned int troco(unsigned int *m, unsigned int v)
{
     unsigned int ms;
     unsigned int nm = 0;
     for (int i = 0; v > 0; i++)
     {
          ms = selecao_item(m, v);
          printf("%d ", ms);
          v = viabilidade(ms, v);
          nm = contabiliza_moedas();
     }
     printf("\n");
     return nm;
}
