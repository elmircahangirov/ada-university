#include <stdio.h>

#define N 3

void printBoard(char board[N][N]);
int hasWon(char board[N][N], char player);
int isFull(char board[N][N]);
void clearInput(void);

int main() 
{
	printf("Let The Game Begin!\n");

	// You fill in here
	char board[N][N];
  char player = 'O';      // 'O' goes first, as in the example run
  int row, col;

  // start with an empty board
  for (int i = 0; i < N; i++)
      for (int j = 0; j < N; j++)
          board[i][j] = ' ';

  while (1) {
      printf("'%c', choose your location (row, column): ", player);

      // must be two integers
      int result = scanf("%d %d", &row, &col);
      if (result == EOF)
          break;                          // input ended, stop the game
      if (result != 2) {
          clearInput();
          printf("Invalid input. Please enter two numbers.\n");
          continue;
        }
      clearInput();

      // must be inside the board
      if (row < 0 || row >= N || col < 0 || col >= N) {
          printf("Invalid indexes. Row and column must be between 0 and %d.\n", N - 1);
          continue;
        }

      // must be an empty cell
      if (board[row][col] != ' ') {
          printf("That location is already taken. Choose another one.\n");
          continue;
        }

      board[row][col] = player;
      printBoard(board);

      if (hasWon(board, player)) {
          printf("'%c' wins!\n", player);
          break;
        }
      if (isFull(board)) {
          printf("The game is a tie.\n");
          break;
        }

      // switch player
      player = (player == 'O') ? 'X' : 'O';
    }


	return 0;
}


// Here you may add your own functions if you want

void printBoard(char board[N][N])
{
    printf("\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int hasWon(char board[N][N], char player)
{
    // rows and columns
    for (int i = 0; i < N; i++) {
        int rowWin = 1, colWin = 1;
        for (int j = 0; j < N; j++) {
            if (board[i][j] != player) rowWin = 0;
            if (board[j][i] != player) colWin = 0;
        }
        if (rowWin || colWin)
            return 1;
    }

    // both diagonals
    int diag1 = 1, diag2 = 1;
    for (int i = 0; i < N; i++) {
        if (board[i][i] != player) diag1 = 0;
        if (board[i][N - 1 - i] != player) diag2 = 0;
    }
    return diag1 || diag2;
}

int isFull(char board[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

// throws away the rest of the current input line
void clearInput(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}