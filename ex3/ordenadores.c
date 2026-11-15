#include "aux.h"
#include <limits.h>
#include <stdlib.h>
#include <string.h>
int* bubble_sort(int* vetor, unsigned int tamanho){
    short desordenado=1;
    unsigned int i;
    while (desordenado) {
        desordenado=0;
        for (i=1;i<tamanho;i++){
            if(vetor[i]<vetor[i-1]){
                vetor=trocador(vetor,i,i-1);
                desordenado=1;
            }
        }
    }
    return vetor;
}

int* insertion_sort(int* vetor, unsigned int tamanho){
    //sentinela na primeira posição
  vetor = realloc(vetor, (tamanho + 1) * sizeof(int));
  memmove(vetor+1, vetor, tamanho*sizeof(int));
  vetor[0] = INT_MIN;
  
  unsigned int j;
  int valor;
  for (unsigned int i = 1; i <= tamanho; i++) {
    j = i-1;
    valor = vetor[i];
    while (valor < vetor[j]) {//todo:implementar busca binaria e memmove
      vetor = trocador(vetor, j, j + 1);
      j--;
        }
    }
    //tira sentinela
    memmove(vetor, vetor+1,(tamanho) * sizeof(int));
    return vetor;
}

int* selection_sort(int* vetor, unsigned int tamanho){
    int menor;
    unsigned int menor_pos;
    unsigned int j;
    for(unsigned int i=0;i<tamanho;i++){
        menor=RAND_MAX;
        menor_pos=i;
        for(j=i;j<tamanho;j++){
            if(vetor[j]<menor){
                menor=vetor[j];
                menor_pos=j;
            }
        }
        vetor=trocador(vetor, i, menor_pos);
    }
    return (vetor);
}