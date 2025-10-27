#include <stdio.h>

/* ============================================================
   Função recursiva da Torre
   ------------------------------------------------------------
   - Move-se em linha reta (horizontal ou vertical)
   - Aqui: 5 casas para a direita
   ============================================================ */
void moverTorre(int casaAtual, int casasTotais) {
    if (casaAtual > casasTotais) return; // condição de parada da recursão
    printf("Casa %d: Direita\n", casaAtual);
    moverTorre(casaAtual + 1, casasTotais); // chamada recursiva
}

/* ============================================================
   Função recursiva do Bispo com loops aninhados
   ------------------------------------------------------------
   - Move-se na diagonal (cima e direita)
   - Aqui: 5 casas para cima e à direita
   - Loop externo: movimento vertical
   - Loop interno: movimento horizontal
   ============================================================ */
void moverBispo(int movimentoAtual, int movimentosTotais) {
    if (movimentoAtual > movimentosTotais) return; // condição de parada

    printf("Movimento %d:\n", movimentoAtual);
    
    // Loop aninhado para simular diagonal
    for (int vertical = 1; vertical <= 1; vertical++) { // uma casa vertical por iteração
        for (int horizontal = 1; horizontal <= 1; horizontal++) { // uma casa horizontal por iteração
            printf("Cima, Direita\n");
        }
    }

    moverBispo(movimentoAtual + 1, movimentosTotais); // chamada recursiva
}

/* ============================================================
   Função recursiva da Rainha
   ------------------------------------------------------------
   - Move-se em todas as direções
   - Aqui: 8 casas para a esquerda
   ============================================================ */
void moverRainha(int casaAtual, int casasTotais) {
    if (casaAtual > casasTotais) return; // condição de parada
    printf("Casa %d: Esquerda\n", casaAtual);
    moverRainha(casaAtual + 1, casasTotais); // chamada recursiva
}

/* ============================================================
   Função para o Cavalo com loops complexos
   ------------------------------------------------------------
   - Move-se em "L": duas casas para cima e uma para a direita
   - Utiliza loops aninhados com múltiplas variáveis
   - Usa continue e break para controlar o fluxo
   ============================================================ */
void moverCavalo() {
    int casasCima = 2;
    int casasDireita = 1;
    int movimentosTotais = casasCima + casasDireita;
    int passo = 1;

    printf("Movimento do Cavalo:\n");

    // Loop externo controla o movimento vertical
    for (int i = 1; i <= casasCima; i++) {
        printf("Casa %d: Cima\n", passo++);
        
        // Loop interno controla o movimento horizontal, mas só após o segundo passo vertical
        for (int j = 1; j <= casasDireita; j++) {
            if (i < casasCima) {
                // ainda não chegou na parte horizontal do L
                continue; // pula o movimento horizontal até completar os 2 passos verticais
            }
            printf("Casa %d: Direita\n", passo++);
            break; // sai após mover 1 casa para a direita
        }
    }
}

/* ============================================================
   Função principal
   ============================================================ */
int main() {
    printf("Movimento da Torre:\n");
    moverTorre(1, 5);

    printf("\nMovimento do Bispo:\n");
    moverBispo(1, 5);

    printf("\nMovimento da Rainha:\n");
    moverRainha(1, 8);

    printf("\n");
    moverCavalo();

    printf("\nMovimentação concluída!\n");
    return 0;
}
