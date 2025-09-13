#include <stdio.h>

#define N 10  // Tamanho do tabuleiro

// Função para imprimir um tabuleiro genérico NxN
void imprimirTabuleiro(int tabuleiro[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    // Nível Novato ---------------------------------------
    int tabuleiroNovato[5][5] = {0};

    // Navio horizontal (linha 2, colunas 1 a 3)
    for (int j = 1; j <= 3; j++) {
        tabuleiroNovato[2][j] = 3;
        printf("Navio horizontal: (%d,%d)\n", 2, j);
    }

    // Navio vertical (coluna 0, linhas 0 a 2)
    for (int i = 0; i <= 2; i++) {
        tabuleiroNovato[i][0] = 3;
        printf("Navio vertical: (%d,%d)\n", i, 0);
    }

    printf("\nTabuleiro Novato (5x5):\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", tabuleiroNovato[i][j]);
        }
        printf("\n");
    }

    // Nível Aventureiro ----------------------------------
    int tabuleiroAvent[N][N] = {0};

    // Navio horizontal (linha 0, colunas 0 a 4)
    for (int j = 0; j <= 4; j++)
        tabuleiroAvent[0][j] = 3;

    // Navio vertical (coluna 9, linhas 5 a 9)
    for (int i = 5; i <= 9; i++)
        tabuleiroAvent[i][9] = 3;

    // Navio diagonal principal (0,0) até (4,4)
    for (int i = 0; i <= 4; i++)
        tabuleiroAvent[i][i] = 3;

    // Navio diagonal secundária (0,9) até (4,5)
    for (int i = 0; i <= 4; i++)
        tabuleiroAvent[i][9 - i] = 3;

    printf("\nTabuleiro Aventureiro (10x10):\n");
    imprimirTabuleiro(tabuleiroAvent);

    // Nível Mestre ---------------------------------------
    int habilidade[N][N] = {0};

    // Exemplo: habilidade em cruz no centro (5,5)
    int centro = 5;
    for (int i = 0; i < N; i++) habilidade[i][centro] = 1; // coluna
    for (int j = 0; j < N; j++) habilidade[centro][j] = 1; // linha

    printf("Habilidade Mestre - Cruz:\n");
    imprimirTabuleiro(habilidade);

    // Exemplo: habilidade em cone (apontando para baixo a partir de (0,5))
    int cone[N][N] = {0};
    int inicio = 5, largura = 1;
    for (int i = 0; i < 5; i++) { // profundidade do cone
        for (int j = inicio - i; j <= inicio + i; j++) {
            if (j >= 0 && j < N) cone[i][j] = 1;
        }
    }
    printf("Habilidade Mestre - Cone:\n");
    imprimirTabuleiro(cone);

    // Exemplo: habilidade em octaedro no centro (5,5) com raio 2
    int octa[N][N] = {0};
    int raio = 2;
    for (int i = -raio; i <= raio; i++) {
        for (int j = -raio; j <= raio; j++) {
            if (abs(i) + abs(j) <= raio) {
                octa[centro + i][centro + j] = 1;
            }
        }
    }
    printf("Habilidade Mestre - Octaedro:\n");
    imprimirTabuleiro(octa);

    return 0;
}