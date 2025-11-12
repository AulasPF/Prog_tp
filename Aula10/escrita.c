/**
 * @file escrita.c
 * @author Pedro Fonseca (pf@ua.pt)
 * @brief Exemplo de escrita em ficheiro de texto.
 * @version 0.1
 * @date 2025-11-12
 * 
 * @copyright Copyright (c) 2025
 * 
 */
#include <stdio.h>

int main(){

  char nome[]="";    /* Escrever aqui o nome */

  FILE *fp; 



  fprintf(fp,"%s\n", nome); 

  fclose (fp); 

  return 0; 
}