/**
 * @file cresce.c
 * @author Pedro Fonseca (pf@ua.pt)
 * @brief Exemplo de gestão do tamanho do array durante a execução do programa. 
 * @version 0.1
 * @date 2025-11-16
 * 
 * @copyright Copyright (c) 2025
 * 
 */
#include <stdio.h>
#include <stdlib.h>

int main() {

  /* arraySize guarda o tamanho do array */
  /* O valor inicial é 5 */
  unsigned int arraySize = 5;

  /* Cria array inicialmente com 5 posições */
  double *pVal = calloc(arraySize, sizeof(double));

  unsigned int currentItem = 0;

  double tmp;

  printf("Val?");
  scanf("%lf", &tmp);

  while (tmp != 0.0) {
    pVal[currentItem] = tmp;
    currentItem++;
    if (currentItem == arraySize) {
      /* Incrementa arraySize */
      arraySize += 5;
      printf("Tamanho agora é %d\n",arraySize);
      pVal = realloc(pVal, arraySize*sizeof(double));
    }
    printf("Val?");
    scanf("%lf", &tmp);
  }

  for(unsigned int i=0; i<currentItem; i++){
    printf("%3d: %8.2lf\n",i,pVal[i]);
  }

  free(pVal); 
  
}