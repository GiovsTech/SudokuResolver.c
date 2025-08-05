#include <stdio.h>
#define COLS 9
#define ROWS 9
#define SQUARES COLS*ROWS


int grid[9][9] = {
    {2,0,0,5,0,0,6,0,8},
    {0,3,4,1,0,0,7,9,0},
    {0,0,0,2,0,0,1,0,5},
    {8,6,0,0,1,4,0,7,9},
    {0,5,0,0,9,0,0,2,3},
    {9,0,3,7,0,2,8,0,0},
    {3,0,1,4,0,5,0,0,7},
    {0,8,6,0,2,0,3,5,0},
    {4,0,0,0,0,0,9,0,1}
};


int islegal(int row, int col, int numb)
{

    for(int x = 0; x < ROWS; x++)
        if (grid[x][col] == numb)
            return 0;

    for(int y = 0; y < COLS; y++)
        if (grid[row][y] == numb)
            return 0;

    int start_x = row - (row % 3);
    int start_y = col - (col % 3);

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (grid[i+start_x][j + start_y] == numb)
                return 0;

    return 1;


}

void printf_grid(void)
{
    for(int y = 0; y < ROWS; y++)
    {for (int x = 0; x < COLS; x++)
            printf("%d ", grid[x][y]);

        printf("\n");
    }


}

int resolver(int row, int col)
{
    if(row == 8 && col == 9)
        return 1;

    if (col == 9)
    {
        row +=1;
        col = 0;
    }

    if(grid[row][col] != 0)
        return resolver(row, col +1);

    for( int n = 1; n < 10; n++)
        if (islegal(row,col , n) == 1)
        {
            grid[row][col] = n;
            if (resolver(row, col +1 ) == 1)
                return 1;
            grid[row][col] = 0;
        }
    return 0;
}





int main(void)
{
    resolver(0,0);
    printf_grid();
    return 0;
}


