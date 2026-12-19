
#include <iostream>
#include <vector>
using namespace std;

bool isValid(int row, int col, vector<vector<char>> &board, char ele)
{
    // Check column
    for (int i = 0; i < 9; i++)
    {
        if (board[i][col] == ele && i != row)
            return false;
    }

    // Check row
    for (int j = 0; j < 9; j++)
    {
        if (board[row][j] == ele && j != col)
            return false;
    }

    // Check 3x3 box
    int r = (row / 3) * 3;
    int c = (col / 3) * 3;

    for (int i = r; i < r + 3; i++)
    {
        for (int j = c; j < c + 3; j++)
        {
            if (board[i][j] == ele && (i != row || j != col))
                return false;
        }
    }

    return true;
}

bool isValidSudoku(vector<vector<char>> &board)
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (board[i][j] != '.')
            {
                if (!isValid(i, j, board, board[i][j]))
                    return false;
            }
        }
    }

    return true;
}
