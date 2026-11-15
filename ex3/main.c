#include "aux.h"
#include "ordenadores.h"
#include <stdlib.h>

int main(int argc, char *argv[]) {
    unsigned int tamanho= atoi(argv[1]);
  int *vetor = cria_vetor_rand(tamanho);
  int *vetor2 = duplica_vetor(vetor, tamanho);
  int *vetor3 = duplica_vetor(vetor, tamanho);
  printa_vetor(vetor, tamanho);
  clean_cache();
  vetor = bubble_sort(vetor, tamanho);
  printa_vetor(vetor, tamanho);
  clean_cache();
  vetor2 = selection_sort(vetor2, tamanho);
  printa_vetor(vetor2, tamanho);
  clean_cache();
  vetor3 = insertion_sort(vetor3, tamanho);
  printa_vetor(vetor3, tamanho);

  return 0;
}