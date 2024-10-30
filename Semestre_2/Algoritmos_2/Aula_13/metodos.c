#include <stdio.h>
#include <stdlib.h>
unsigned int selecao_item(unsigned int *, unsigned int);
unsigned int viabilidade(unsigned int, unsigned int);
unsigned int contabiliza_moedas();
unsigned int troco(unsigned int *, unsigned int);
int PesquisaBinaria(int *, int, int);
int bb(int chave, int, int, int *);
int busca_linear(int *, int, int);

int main(int argc, char *argv[])
{
     unsigned int moedas[6] = {100, 50, 25, 10, 5, 1};
     unsigned int v = atoi(argv[1]);
     printf("Número de moedas =  %d", troco(moedas, v));
     return 0;
}
int busca_linear(int *pVetor, int pChave, int pQuantidade)
{
     int vAux;
     for (vAux = 0; vAux < pQuantidade; vAux++){
          if (pChave == pVetor[vAux])
               return vAux;
     }
     return -1;
}
int bb(int chave, int me, int md, int *array)
{
     if (me == md - 1)
          return md;
     else
     {
          int meio = (me + md) / 2;
          if (array[meio] < chave)
               return bb(chave, meio, md, array);
          else
               return bb(chave, me, meio, array);
     }
}

int PesquisaBinaria(int *vet, int chave, int Tam)
{
     int inferior = 0;  // limite inferiorerior
     int sup = Tamanho - 1; // limite superior
     int meio;
     while (inferior <= sup)
     {
          meio = (inferior + sup) / 2;
          if (chave == vet[meio])
               return meio;
          if (chave < vet[meio])
               superior = meio - 1;
          else
               inferior = meio + 1;
     }
     return -1; // não encontrado
}
unsigned int selecao_item(unsigned int *m, unsigned int v)
{
     static int i;
     for (i = 0; m[i] > v && i < 6; i++)
          ;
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
