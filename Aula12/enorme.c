/**
 * @file enorme.c
 * @author Pedro Fonseca (pf@ua.pt)
 * @brief Exemplo dos problemas que podem ocorrer com VLAs de grande tamanho.
 * @version 0.1
 * @date 2025-11-16
 * 
 * @copyright Copyright (c) 2025
 * 
 * Compilar e correr. Ir progressivamente aumentando o tamanho do array, 
 * multiplicando por 10; voltar a compilar e correr. 
 */
#include <stdio.h>
#include <math.h>

int main(){
	
	/* n vai guardar o tamanho do array */
	const unsigned int n = 100000; 
	
	/* Cria o vetor */
	double vetor[n];
	
	/* Para teste, atribui um valor à última posição do array... */
	vetor[n-1]=M_PI; 
	
	/* ... e imprime essa posição */ 
	printf("O valor da posição %d é %lf\n",n-1,vetor[n-1]);
}
	
