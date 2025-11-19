#include <stdio.h>

char tab[3][3];
char jogador = 'X';

void mostrar() {
    printf("\n     1   2   3\n   +---+---+---+\n");
    for(int i = 0; i < 3; i++)
        printf(" %d | %c | %c | %c |\n   +---+---+---+\n", i+1, tab[i][0], tab[i][1], tab[i][2]);
    printf("\n");
}

char ganhou() {
    for(int i = 0; i < 3; i++) {
        if(tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2] && tab[i][0] != ' ') return tab[i][0];
        if(tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i] && tab[0][i] != ' ') return tab[0][i];
    }
    if(tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2] && tab[0][0] != ' ') return tab[0][0];
    if(tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0] && tab[0][2] != ' ') return tab[0][2];
    return ' ';
}

int main() {
    int l, c, jogadas = 0;
    
    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            tab[i][j] = ' ';
    
    printf("\n================================\n");
    printf("      JOGO DA VELHA\n");
    printf("================================\n");
    printf("  Jogador 1: X\n  Jogador 2: O\n");
    printf("================================\n");
    
    while(1) {
        mostrar();
        printf(">> Vez do jogador %c <<\n", jogador);
        printf("Digite linha e coluna (1-3): ");
        scanf("%d %d", &l, &c);
        l--; c--;
        
        if(l < 0 || l > 2 || c < 0 || c > 2 || tab[l][c] != ' ') {
            printf("\n[ERRO] Jogada invalida! Tente novamente.\n");
            continue;
        }
        
        tab[l][c] = jogador;
        jogadas++;
        
        char v = ganhou();
        if(v != ' ') {
            mostrar();
            printf("================================\n");
            printf("  PARABENS! JOGADOR %c VENCEU!\n", v);
            printf("================================\n");
            break;
        }
        
        if(jogadas == 9) {
            mostrar();
            printf("================================\n");
            printf("      DEU VELHA! EMPATE!\n");
            printf("================================\n");
            break;
        }
        
        jogador = (jogador == 'X') ? 'O' : 'X';
    }
    
    return 0;
}