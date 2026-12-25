#include <stdio.h>
#include <string.h>
#include "menu.h"
#include "leitura.h"
#include "processamento.h"
#include "saida.h"

void executar_caca_palavras() {
    int N = 0, M = 0;
    ler_dimensoes(&N, &M);

    /* Validações de N e M (N entre 10 e 80, M entre 1 e 10) */
    if (!(N >= 10 && N <= 80 && M >= 1 && M <= 10)) return;

    // Alocação usando constantes:
     char palavras[MAX_PALAVRAS_QTD][MAX_DIMENSAO];
     ler_palavras(palavras, M);

    /* Validar tamanho das palavras (tamanho <= N) */
    for (int i = 0; i < M; i++) {
      if ((int)strlen(palavras[i]) > N) return;
    }

    // Alocação usando constantes:
    char tab[MAX_DIMENSAO][MAX_DIMENSAO];
    ler_tabuleiro(tab, N);

    /* Processamento */
    Posicao posicoes[MAX_DIMENSAO]; 
    for (int i = 0; i < M; i++) {
     int qtd = buscar_palavra(tab, N, palavras[i], posicoes);
       if (qtd) {
         imprimir_resultado(palavras[i], posicoes, qtd);
        }
     }
}

