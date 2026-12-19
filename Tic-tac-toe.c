#include <stdio.h>

//Loop for menu (Do while loop) [Not sure]
void displayMenu ()
{
    printf("Please choose hwow many players\n");
    printf("[] 2 - Player game\n");
    printf("[] 3 - Player game\n");
    printf("Please choose game made\n");
    printf("[] Regular game\n");
    printf("[] With special abilites\n");

}


// Function erase a space

// Function erase 5 spaces

// Function to display the Tic Tac Toe board
void displayBoard(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9, char p10, char p11, char p12, char p13, char p14,char p15, char p16, char p17, char p18, char p19, char p20, char p21, char p22, char p23, char p24, char p25) 
{
    printf("\n");
    printf(" %c | %c | %c | %c | %c \n", p1, p2, p3, p4, p5);
    printf("---|---|---|---|---\n");
    printf(" %c | %c | %c | %c | %c \n", p6, p7, p8, p9, p10);
    printf("---|---|---|---|---\n");
    printf(" %c | %c | %c | %c | %c \n", p11, p12, p13, p14, p15);
    printf("---|---|---|---|----\n");
    printf(" %c | %c | %c | %c | %c \n", p16, p17, p18, p19, p20);
    printf("---|---|---|---|----\n");
    printf("%c | %c | %c | %c | %c \n", p21, p22, p23, p24, p25);
    printf("\n");
}

// Function to check if there is a winner
char checkWinner(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9, char p10, char p11, char p12, char p13, char p14,char p15, char p16, char p17, char p18, char p19, char p20, char p21, char p22, char p23, char p24, char p25) 
{
    // Check rows
    if ((p1 == p2 && p2 == p3) || (p4 == p5 && p5 == p6) || (p7 == p8 && p8 == p9))
        return p1;
    // Check columns
    if ((p1 == p4 && p4 == p7) || (p2 == p5 && p5 == p8) || (p3 == p6 && p6 == p9))
        return p1;
    // Check diagonals
    if ((p1 == p5 && p5 == p9) || (p3 == p5 && p5 == p7))
        return p1;

    // No winner yet
    return ' ';
}

int main() 
{
    char p1 = 'A', p2 = 'B', p3 = 'C', p4 = 'D', p5 = 'E', p6 = 'F', p7 = 'G', p8 = 'H', p9 = 'I';
    char p10 = 'J', p11 = 'K', p12 = 'L', p13 = 'M', p14 = 'N', p15 = 'P', p16 = 'Q', p17 = 'R'; // O
    char p18 = 'S', p19 = 'T', p20 = 'U', p21 = 'V', p22 = 'W', p23 = 'Y', p24 = 25, p25 = 'Z'; // X
    int currentPlayer = 'X';
    char winner = ' ';

    //Display menu 
    displayMenu();
    // Main game loop
    while (winner == ' ') 
    {
        displayBoard(p1,p2,p3,p4,p5,p6,p7,p8,p9,p10,p11,p12,p13,p14,p15,p16,p17,p18,p19,p20,p21,p22,p23,p24,p25);

        int move;
        printf("Player %c, enter your move (1-9): ", currentPlayer);
        scanf("%d", &move);

        // Update board based on player's move
        switch (move)
        {
            case 1: p1 = currentPlayer; break;
            case 2: p2 = currentPlayer; break;
            case 3: p3 = currentPlayer; break;
            case 4: p4 = currentPlayer; break;
            case 5: p5 = currentPlayer; break;
            case 6: p6 = currentPlayer; break;
            case 7: p7 = currentPlayer; break;
            case 8: p8 = currentPlayer; break;
            case 9: p9 = currentPlayer; break;
            default: printf("Invalid move! Please choose a number between 1 and 9.\n"); continue;
        }

        // Check for winner
        winner = checkWinner(p1, p2, p3, p4, p5, p6, p7, p8, p9,p10,p11,p12,p13,p14,p15,p16,p17,p18,p19,p20,p21,p22,p23,p24,p25);

        // Switch players
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    // Game over
    displayBoard(p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23, p24, p25);
    printf("Player %c wins!\n", winner);

    return 0;
}
