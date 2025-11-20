#  Jogo da Velha em C

Um jogo da velha simples e funcional para dois jogadores, desenvolvido em C.

##  Como Funciona

### Regras do Jogo
- O jogo é disputado entre dois jogadores: **X** e **O**
- Os jogadores se alternam fazendo jogadas em um tabuleiro 3x3
- O objetivo é formar uma linha com 3 símbolos iguais (horizontal, vertical ou diagonal)
- Se todas as casas forem preenchidas sem vencedor, o jogo termina em empate ("velha")

### Interface do Jogo
```
     1   2   3
   +---+---+---+
 1 | X |   | O |
   +---+---+---+
 2 |   | X |   |
   +---+---+---+
 3 |   |   |   |
   +---+---+---+
```  
### Como Jogar
1. O jogo mostra o tabuleiro com números de 1 a 3 para linhas e colunas
2. Quando for sua vez, digite a **linha** e a **coluna** onde deseja jogar
3. Exemplo: `2 3` coloca sua marca na linha 2, coluna 3
4. O jogo valida automaticamente se a jogada é válida
5. Continue alternando até que alguém vença ou dê empate

### Condições de Vitória
Um jogador vence ao formar uma sequência de 3 símbolos iguais em:
- **Linha horizontal:** `X X X` ou `O O O`
- **Linha vertical:** Três símbolos na mesma coluna
- **Diagonal:** Da esquerda superior à direita inferior, ou esquerda inferior à direita superior

## Como Executar

### Pré-requisitos
- Compilador GCC instalado
- MSYS2 ou MinGW

### Executar
```bash
# Windows
.\Jogodavelha\jogo.exe
