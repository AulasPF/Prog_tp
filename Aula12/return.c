/**
 * @file return.c
 * @author Pedro Fonseca (pf@ua.pt)
 * @brief Criação de um array dentro de uma função e passagem à função
 *        "chamadora" de um ponteiro para esse array. Demonstra o controle
 *        do tempo de vida do array pelo programador. 
 * @version 0.1
 * @date 2025-11-16
 * 
 * @copyright Copyright (c) 2025
 * 
 */
#include <stdio.h>
#include <stdlib.h>

double *criaArray(unsigned int n);

int main() {
  double *pval;
  unsigned int nElem;

  printf("Numero de elementos?");
  scanf("%d", &nElem);

  pval = criaArray(nElem);

  pval[nElem - 1] = 1 / 3;

  printf("O valor é: %lf\n", pval[nElem - 1]);

  free(pval);
}

double *criaArray(unsigned int n) {

  double *plocal;

  plocal = malloc(n * sizeof(double));

  return plocal;
}