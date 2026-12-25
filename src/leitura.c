#include <stdio.h>
#include "leitura.h" 

void ler_dimensoes(int *N, int *M) {
    if (scanf("%d %d", N, M) != 2) return;
}

void ler_palavras(char palavras[][MAX_DIMENSAO], int M) {
    for (int i = 0; i < M; i++) {
        scanf("%s", palavras[i]);
    }
}

void ler_tabuleiro(char tabuleiro[][MAX_DIMENSAO], int N) {
    for (int i = 0; i < N; i++) {
        scanf("%s", tabuleiro[i]);
    }
}