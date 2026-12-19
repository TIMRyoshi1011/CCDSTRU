#include <stdio.h>

#define SIZE 16   // Size of set P (A x A = 4 x 4)
#define MAX_REL 4 // Max relations in C

// Structures for sets
typedef struct
{
    int x, y; // Pair coordinates
} Pair;

typedef struct
{
    Pair pairs[SIZE];
    int size;
} Set;

// Global variables
Set Uno = {{{0}}};  // Player Uno's set
Set Tres = {{{0}}}; // Player Tres's set
Set F;          // Set of remaining pairs (P - Uno - Tres)
int turn = 1;   // 1 = Uno's turn, 0 = Tres' turn
int go = 0;     // 1 = make a move, 0 = remove a move
int over = 0;   // 1 = game over, 0 = still playing

char board[4][4]; // board

/*
Updates: 
1. Updated Set Uno {0} and Set Tres {0} w/ multiple brackets.
2. Moved char board[4][4] from displayBoard() to outside as a global variable
3. Moved nested for loop from displayBoard() to GridP() to initialize board
4. Placed displayBoard() inside main() function just as the while loop starts
5. Implemented isInSet() and nextPlayerMove() functions
- Marcus 

Notes:
printSet() is not printing the way it should be (idk how to fix this)
*/

// Winning relation set
Set C[MAX_REL] =
    {
        {{{1, 1}, {1, 2}, {1, 3}, {1, 4}}, 4},
        {{{1, 1}, {2, 2}, {3, 3}, {4, 4}}, 4},
        {{{1, 4}, {2, 3}, {3, 2}, {4, 1}}, 4},
        {{{4, 1}, {4, 2}, {4, 3}, {4, 4}}, 4}
    };

// Function to initialize the grid P set (A x A) (Shan)
void GridP()
{
    int index = 0;
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4; j++)
        {
            F.pairs[index].x = i;
            F.pairs[index].y = j;
            index++;
        }
    }
    F.size = SIZE;

    // Initialize board with empty spaces
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            board[i][j] = ' ';
        }
    }
}

// Function to print the board + player moves(Shan)
void displayBoard()
{
    // loop for Uno moves

    // loop for Tres moves

    // Display the board
    printf("\n  1 2 3 4\n");
    printf(" ---------\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d|", i + 1);
        for (int j = 0; j < 4; j++)
        {
            printf("%c|", board[i][j]);
        }
        printf("\n ---------\n");
    }
}

// Print current set (Shan)
void printSet(Set *set, const char *name)
{
    printf("%s: {", name);
    for (int i = 0; i < set->size; i++)
    {
        printf("(%d, %d)", set->pairs[i].x, set->pairs[i].y);
        if (i < set->size - 1)
            printf(", ");
    }
    printf("}\n");
}

// To check if pair is in set (Marcus)
int isInSet(Pair pos) 
{
    for (int i = 0; i < MAX_REL; i++) {
        for (int j = 0; j < C[i].size; j++) {
            if (C[i].pairs[j].x == pos.x && C[i].pairs[j].y == pos.y) {
                return 1;
            }
        }
    }
    return 0;
}

// Next player (Marcus)
void nextPlayerMove(Pair pos) 
{
    pos.x--;
    pos.y--;

    if (pos.x < 0 || pos.x >= SIZE || pos.y < 0 || pos.y >= SIZE || board[pos.x][pos.y] != ' ') {
        printf("Invalid move! Try again.\n");
        return;
    }

    board[pos.x][pos.y] = turn ? 'U' : 'T';
    turn = !turn;
}
/*
void addToSet() // to add a pair to a set

void removeFromSet() // Remove pair from set

int winningSet() // check if theres a player with a winning set

void checkGameOver() // check if game over

*/

int main()
{
    GridP(); // Initialize the game board

    printf("Starting Game\n");

    int row, col; // Variables to store user input

    // Main game loop
    while (over == 0)
    {
        displayBoard();
        // Ask for user input
        printf("\nEnter row and column (1-4): ");
        scanf("%d %d", &row, &col);

        // Validate input range
        if (row < 1 || row > 4 || col < 1 || col > 4)
        {
            printf("Invalid input. Enter values between 1 and 4.\n");
            continue; // Prompt the user again
        }

        // Create the pair from user input
        Pair pos = {row, col};

        // Process the move
        nextPlayerMove(pos);
        checkGameOver();

        // Print the sets
        printSet(&Uno, "Uno");
        printSet(&Tres, "Tres");
        printSet(&F, "F");
    }

    printf("\nGame Over!\n");

    return 0;
}