#include <stdio.h>

#define TAM 10
#define AGUA 0
#define NAVIO 3
#define HABILIDADE 5

int main()
{

    int tabuleiro[TAM][TAM];
    int i, j;

    // ===============================
    // Inicializa o tabuleiro com água (0)
    // ===============================
    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            tabuleiro[i][j] = AGUA;
        }
    }

    // ===============================
    // NAVIOS (horizontal, vertical e diagonais)
    // ===============================

    // Horizontal
    int linhaH = 2;
    int colunaH = 3;

    if (colunaH + 3 <= TAM)
    {
        for (i = 0; i < 3; i++)
        {
            if (tabuleiro[linhaH][colunaH + i] == AGUA)
                tabuleiro[linhaH][colunaH + i] = NAVIO;
        }
    }

    // Vertical
    int linhaV = 5;
    int colunaV = 7;

    if (linhaV + 3 <= TAM)
    {
        for (i = 0; i < 3; i++)
        {
            if (tabuleiro[linhaV + i][colunaV] == AGUA)
                tabuleiro[linhaV + i][colunaV] = NAVIO;
        }
    }

    // Diagonal principal
    int linhaD1 = 1;
    int colunaD1 = 1;

    if (linhaD1 + 3 <= TAM && colunaD1 + 3 <= TAM)
    {
        for (i = 0; i < 3; i++)
        {
            if (tabuleiro[linhaD1 + i][colunaD1 + i] == AGUA)
                tabuleiro[linhaD1 + i][colunaD1 + i] = NAVIO;
        }
    }

    // Diagonal secundária
    int linhaD2 = 0;
    int colunaD2 = 9;

    if (linhaD2 + 3 <= TAM && colunaD2 - 2 >= 0)
    {
        for (i = 0; i < 3; i++)
        {
            if (tabuleiro[linhaD2 + i][colunaD2 - i] == AGUA)
                tabuleiro[linhaD2 + i][colunaD2 - i] = NAVIO;
        }
    }

    // ===============================
    // HABILIDADES ESPECIAIS (NÍVEL MESTRE)
    // ===============================

    // -------- Cone (triângulo) --------
    int centroLinha = 6;
    int centroColuna = 4;

    for (i = 0; i < 3; i++)
    {
        for (j = -i; j <= i; j++)
        {

            int l = centroLinha + i;
            int c = centroColuna + j;

            if (l >= 0 && l < TAM && c >= 0 && c < TAM)
            {
                tabuleiro[l][c] = HABILIDADE;
            }
        }
    }

    // -------- Cruz --------
    int cl = 4;
    int cc = 4;

    for (i = -1; i <= 1; i++)
    {

        if (cl + i >= 0 && cl + i < TAM)
            tabuleiro[cl + i][cc] = HABILIDADE;

        if (cc + i >= 0 && cc + i < TAM)
            tabuleiro[cl][cc + i] = HABILIDADE;
    }

    // -------- Octaedro (losango) --------
    int ol = 7;
    int oc = 7;

    for (i = -1; i <= 1; i++)
    {
        for (j = -1; j <= 1; j++)
        {

            int absI = (i < 0) ? -i : i;
            int absJ = (j < 0) ? -j : j;

            /* A condição absI + absJ <= 1 cria o formato de losango,
               pois seleciona apenas as posições cuja distância
               horizontal + vertical do centro é menor ou igual a 1 */
            if (absI + absJ <= 1)
            {

                int l = ol + i;
                int c = oc + j;

                if (l >= 0 && l < TAM && c >= 0 && c < TAM)
                    tabuleiro[l][c] = HABILIDADE;
            }
        }
    }

    // ===============================
    // Impressão do tabuleiro
    // ===============================
    printf("\n===== TABULEIRO BATALHA NAVAL =====\n\n");

    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}