#include <stdio.h>
#include <string.h>
#include "saida.h"

/* Imprime numa linha: PALAVRA (r,c) (r,c)... sem espaço ao final */
void imprimir_resultado(char palavra[], Posicao posicoes[], int tam) {
    
    // Imprime a palavra
    printf("%s", palavra);

    // Imprime o primeiro par de coordenadas 
    if (tam > 0) {
        // Garante o espaço entre a palavra e o primeiro índice.
        printf(" (%d,%d)", posicoes[0].linha, posicoes[0].coluna);
    }
    
    // Imprime os pares intermediários
    for (int i = 1; i < tam - 1; i++) {
        // Cada par intermediário é precedido por um espaço.
        printf(" (%d,%d)", posicoes[i].linha, posicoes[i].coluna);
    }

    // Imprime o último par 
    // Se tam > 1, significa que há um último par que precisa ser impresso.
    if (tam > 1) {
        // Imprime o último par com o espaço necessário.
        printf(" (%d,%d)", posicoes[tam-1].linha, posicoes[tam-1].coluna);
    }

    // Finaliza a linha. Não há espaço antes do '\n'.
    printf("\n");
}