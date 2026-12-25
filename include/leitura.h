#ifndef LEITURA_H
#define LEITURA_H

// MAX_DIMENSAO: Dimensão máxima da matriz N (N <= 80).
#define MAX_DIMENSAO 100 
// MAX_PALAVRAS_QTD: Quantidade máxima de palavras M (M <= 10).
#define MAX_PALAVRAS_QTD 100 

void ler_dimensoes(int *N, int *M);
void ler_palavras(char palavras[][MAX_DIMENSAO], int M);
void ler_tabuleiro(char tabuleiro[][MAX_DIMENSAO], int N);

#endif