#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
bool ans = false;
bool isValid(int row, int col, vector<vector<char>> &board, char ele)
{

    for (int i = 0; i < 9; i++)
    {
        if (board[i][col] == ele && i != row)
            return false;
    }

    for (int j = 0; j < 9; j++)
    {
        if (board[row][j] == ele && j != col)
            return false;
    }

    int r = (row / 3) * 3;
    int c = (col / 3) * 3;

    for (int i = r; i < r + 3; i++)
    {
        for (int j = c; j < c + 3; j++)
        {

            if (board[i][j] == ele && i != row && j != col)
                return false;
        }
    }

    return true;
}
    void solve(int row, int col, vector<vector<char>> &board)
    {
        if (ans)
            return;
        if (col == 9)
        {
            row++;
            col = 0;
        }
        if (row == 9)
        { // sudoku solved
            ans = true;
            return;
        }
        if (board[row][col] == '.')
        {
            for (char ch = '1'; ch <= '9'; ch++)
            {
                if (isValid(row, col, board, ch))
                {
                    board[row][col] = ch;
                    solve(row, col + 1, board);
                    if (ans)
                        return;
                    board[row][col] = '.'; // backtracking
                }
            }
        }
        else
            solve(row, col + 1, board);
    }
    void solveSudoku(vector<vector<char>> &board)
    {
        solve(0, 0, board);
    }
