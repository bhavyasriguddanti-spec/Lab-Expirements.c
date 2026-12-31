#include <stdio.h>

char board[3][3];

void initBoard()
{
    char pos = '1';

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = pos++;
}

void display()
{
    printf("\n");

    for (int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c\n",
               board[i][0], board[i][1], board[i][2]);

        if (i < 2)
            printf("---|---|---\n");
    }
}

int makeMove(int pos, char mark)
{
    if (pos < 1 || pos > 9)
        return 0;

    int r = (pos - 1) / 3;
    int c = (pos - 1) % 3;

    if (board[r][c] == 'X' || board[r][c] == 'O')
        return 0;

    board[r][c] = mark;
    return 1;
}

int checkWin(char m)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == m &&
            board[i][1] == m &&
            board[i][2] == m)
            return 1;

        if (board[0][i] == m &&
            board[1][i] == m &&
            board[2][i] == m)
            return 1;
    }

    if (board[0][0] == m &&
        board[1][1] == m &&
        board[2][2] == m)
        return 1;

    if (board[0][2] == m &&
        board[1][1] == m &&
        board[2][0] == m)
        return 1;

    return 0;
}

int main()
{
    int player = 1, pos, moves = 0;
    char mark;

    initBoard();
    display();

    while (moves < 9)
    {
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d (%c), enter position: ",
               player, mark);
        scanf("%d", &pos);

        if (!makeMove(pos, mark))
        {
            printf("Invalid move. Try again.\n");
            continue;
        }

        moves++;
        display();

        if (checkWin(mark))
        {
            printf("Player %d wins!\n", player);
            return 0;
        }

        player = 3 - player;
    }

    printf("The game is a draw.\n");

    return 0;
}
