#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "processamento.h"
#include "saida.h"

// Função auxiliar para inverter o array de posições 
static void inverter_posicoes(Posicao posicoes[], int tam) {
    for (int i = 0; i < tam / 2; i++) {
        Posicao temp = posicoes[i];
        posicoes[i] = posicoes[tam - 1 - i];
        posicoes[tam - 1 - i] = temp;
    }
}


static int buscar_em_direcao(char tab[][MAX_DIMENSAO], int N, char palavra[],
int linha, int coluna, int dLinha, int dColuna,
Posicao resultado[]) {
    int len = strlen(palavra);

    for (int i = 0; i < len; i++) {
       int r = linha + i * dLinha;
          int c = coluna + i * dColuna;

    if (r < 0 || r >= N || c < 0 || c >= N) return 0; // Limites
    if (tab[r][c] != palavra[i]) return 0; // Caractere não coincide

        resultado[i].linha = r;
        resultado[i].coluna = c;
      }

    return 1;
}

int buscar_palavra(char tab[][MAX_DIMENSAO], int N, char palavra[], Posicao resultado[]) {
   int direcoes[8][2] = {
        {0, 1}, {0, -1}, // Horizontal
        {1, 0}, {-1, 0}, // Vertical
        {1, 1}, {-1, -1}, // Diagonais (Direta-Esquerda)
        {1, -1}, {-1, 1} // Diagonais (Invertidas)
     };

    int len = strlen(palavra);

    // Verifica se a palavra é maior que a dimensão da matriz.
    if (len > N) { 
    return 0; // Se for, não há como encontrá-la.
    }

    for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {

            for (int d = 0; d < 8; d++) {
                int dLinha = direcoes[d][0];
                int dColuna = direcoes[d][1];

                if (buscar_em_direcao(tab, N, palavra, i, j,
                                     dLinha, dColuna,
                                     resultado)) {

                    
                     /* Inverte a ordem das posições se a busca foi feita em um sentido reverso (linha decrescente ou, 
                     * no caso horizontal, coluna decrescente), garantindo que a saída seja sempre do menor índice para o maior.
                     */
                    int is_reverse = (dLinha < 0) || (dLinha == 0 && dColuna < 0);
                    
                    if (is_reverse) {
                        inverter_posicoes(resultado, len);
                    }
                    
                    return len; // Retorna o tamanho da palavra
                }
            }
        }
    }

   return 0;
}

void processar_palavra(int N, char tab[][MAX_DIMENSAO], char palavra[]) {
     Posicao pos[MAX_DIMENSAO]; 

    int qtd = buscar_palavra(tab, N, palavra, pos);
    if (qtd > 0) {
        imprimir_resultado(palavra, pos, qtd);
   }
}
