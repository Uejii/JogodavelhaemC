#include <stdio.h>

// Variáveis globais
char tabuleiro[3][3];
char jogadorAtual = 'X';

// Função para inicializar o tabuleiro
void inicializarTabuleiro() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            tabuleiro[i][j] = ' ';
        }
    }
}

// Função para mostrar o tabuleiro
void mostrarTabuleiro() {
    printf("\n     1   2   3\n");
    printf("   +---+---+---+\n");
    for(int i = 0; i < 3; i++) {
        printf(" %d | %c | %c | %c |\n", i + 1, tabuleiro[i][0], tabuleiro[i][1], tabuleiro[i][2]);
        printf("   +---+---+---+\n");
    }
    printf("\n");
}

// Função para verificar se alguém ganhou
char verificarVencedor() {
    // Verifica linhas e colunas
    for(int i = 0; i < 3; i++) {
        if(tabuleiro[i][0] == tabuleiro[i][1] && tabuleiro[i][1] == tabuleiro[i][2] && tabuleiro[i][0] != ' ')
            return tabuleiro[i][0];
        if(tabuleiro[0][i] == tabuleiro[1][i] && tabuleiro[1][i] == tabuleiro[2][i] && tabuleiro[0][i] != ' ')
            return tabuleiro[0][i];
    }
    
    // Verifica diagonais
    if(tabuleiro[0][0] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][2] && tabuleiro[0][0] != ' ')
        return tabuleiro[0][0];
    if(tabuleiro[0][2] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][0] && tabuleiro[0][2] != ' ')
        return tabuleiro[0][2];
    
    return ' ';
}

// Função para verificar empate
int verificarEmpate() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(tabuleiro[i][j] == ' ') return 0;
        }
    }
    return 1;
}

int main() {
    int linha, coluna;
    
    printf("\n================================\n");
    printf("      JOGO DA VELHA\n");
    printf("================================\n");
    printf("  Jogador 1: X\n");
    printf("  Jogador 2: O\n");
    printf("================================\n");
    
    inicializarTabuleiro();
    
    while(1) {
        mostrarTabuleiro();
        printf(">> Vez do jogador %c <<\n", jogadorAtual);
        printf("Digite linha e coluna (1-3): ");
        scanf("%d %d", &linha, &coluna);
        
        linha--;
        coluna--;
        
        // Valida jogada
        if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || tabuleiro[linha][coluna] != ' ') {
            printf("\n[ERRO] Jogada invalida! Tente novamente.\n");
            continue;
        }
        
        tabuleiro[linha][coluna] = jogadorAtual;
        
        // Verifica vencedor
        char vencedor = verificarVencedor();
        if(vencedor != ' ') {
            mostrarTabuleiro();
            printf("================================\n");
            printf("  PARABENS! JOGADOR %c VENCEU!\n", vencedor);
            printf("================================\n");
            break;
        }
        
        // Verifica empate
        if(verificarEmpate()) {
            mostrarTabuleiro();
            printf("================================\n");
            printf("      DEU VELHA! EMPATE!\n");
            printf("================================\n");
            break;
        }
        
        // Troca jogador
        jogadorAtual = (jogadorAtual == 'X') ? 'O' : 'X';
    }
    
    return 0;
}