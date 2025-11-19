#include <stdio.h>
#include <stdlib.h>

// Variáveis globais
char tabuleiro[3][3];
char jogadorAtual = 'X';

// Função para inicializar o tabuleiro
void inicializarTabuleiro() {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            tabuleiro[i][j] = ' ';
        }
    }
}

// Função para mostrar o tabuleiro
void mostrarTabuleiro() {
    printf("\n");
    printf("     1   2   3\n");
    printf("   +---+---+---+\n");
    for(int i = 0; i < 3; i++) {
        printf(" %d ", i + 1);
        for(int j = 0; j < 3; j++) {
            printf("| %c ", tabuleiro[i][j]);
        }
        printf("|\n");
        printf("   +---+---+---+\n");
    }
    printf("\n");
}

// Função para verificar se a jogada é válida
int jogadaValida(int linha, int coluna) {
    // Verifica se está dentro dos limites
    if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
        return 0;
    }
    
    // Verifica se a posição está vazia
    if(tabuleiro[linha][coluna] != ' ') {
        return 0;
    }
    
    return 1;
}

// Função para fazer uma jogada
void fazerJogada(int linha, int coluna) {
    tabuleiro[linha][coluna] = jogadorAtual;
}

// Função para verificar se alguém ganhou
char verificarVencedor() {
    int i;
    
    // Verifica linhas
    for(i = 0; i < 3; i++) {
        if(tabuleiro[i][0] == tabuleiro[i][1] && 
           tabuleiro[i][1] == tabuleiro[i][2] && 
           tabuleiro[i][0] != ' ') {
            return tabuleiro[i][0];
        }
    }
    
    // Verifica colunas
    for(i = 0; i < 3; i++) {
        if(tabuleiro[0][i] == tabuleiro[1][i] && 
           tabuleiro[1][i] == tabuleiro[2][i] && 
           tabuleiro[0][i] != ' ') {
            return tabuleiro[0][i];
        }
    }
    
    // Verifica diagonal principal
    if(tabuleiro[0][0] == tabuleiro[1][1] && 
       tabuleiro[1][1] == tabuleiro[2][2] && 
       tabuleiro[0][0] != ' ') {
        return tabuleiro[0][0];
    }
    
    // Verifica diagonal secundária
    if(tabuleiro[0][2] == tabuleiro[1][1] && 
       tabuleiro[1][1] == tabuleiro[2][0] && 
       tabuleiro[0][2] != ' ') {
        return tabuleiro[0][2];
    }
    
    return ' '; // Ninguém ganhou ainda
}

// Função para verificar se deu velha (empate)
int verificarEmpate() {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(tabuleiro[i][j] == ' ') {
                return 0; // Ainda tem espaço
            }
        }
    }
    return 1; // Tabuleiro cheio
}

// Função para trocar o jogador
void trocarJogador() {
    if(jogadorAtual == 'X') {
        jogadorAtual = 'O';
    } else {
        jogadorAtual = 'X';
    }
}

// Função principal
int main() {
    int linha, coluna;
    char vencedor = ' ';
    int jogoAtivo = 1;
    
    printf("===================================\n");
    printf("     BEM-VINDO AO JOGO DA VELHA    \n");
    printf("===================================\n");
    printf("Jogador 1: X\n");
    printf("Jogador 2: O\n");
    
    inicializarTabuleiro();
    
    while(jogoAtivo) {
        mostrarTabuleiro();
        
        printf("Vez do jogador %c\n", jogadorAtual);
        printf("Digite a linha (1-3): ");
        
        // Tratamento de erro na entrada
        if(scanf("%d", &linha) != 1) {
            printf("ERRO: Digite apenas numeros!\n");
            while(getchar() != '\n'); // Limpa o buffer
            continue;
        }
        
        printf("Digite a coluna (1-3): ");
        if(scanf("%d", &coluna) != 1) {
            printf("ERRO: Digite apenas numeros!\n");
            while(getchar() != '\n'); // Limpa o buffer
            continue;
        }
        
        // Converte para índice do array (0-2)
        linha--;
        coluna--;
        
        // Verifica se a jogada é válida
        if(!jogadaValida(linha, coluna)) {
            printf("\nERRO: Jogada invalida! Tente novamente.\n");
            printf("Escolha uma posicao vazia entre 1 e 3.\n\n");
            continue;
        }
        
        // Faz a jogada
        fazerJogada(linha, coluna);
        
        // Verifica se alguém ganhou
        vencedor = verificarVencedor();
        if(vencedor != ' ') {
            mostrarTabuleiro();
            printf("===================================\n");
            printf("   PARABENS! O JOGADOR %c GANHOU!  \n", vencedor);
            printf("===================================\n");
            jogoAtivo = 0;
            break;
        }
        
        // Verifica empate
        if(verificarEmpate()) {
            mostrarTabuleiro();
            printf("===================================\n");
            printf("         DEU VELHA (EMPATE)!       \n");
            printf("===================================\n");
            jogoAtivo = 0;
            break;
        }
        
        // Troca o jogador
        trocarJogador();
    }
    
    printf("\nObrigado por jogar!\n");
    
    return 0;
}