#ifndef PROCESSAMENTO_H
#define PROCESSAMENTO_H

#include "leitura.h" 

typedef struct {
    int linha;
    int coluna;
} Posicao;

int buscar_palavra(char tab[][MAX_DIMENSAO], int N, char palavra[], Posicao resultado[]);
void processar_palavra(int N, char tab[][MAX_DIMENSAO], char palavra[]);

#endif


