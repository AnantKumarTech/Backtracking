#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
void ratpath(int row, int col, int m, int n, string st, vector<string> &ans, vector<vector<int>> &maze)
{
    if (row == m - 1 && col == n - 1)
    {
        ans.push_back(st);
        return;
    }
    if (row >= m || col >= n || row < 0 || col < 0 || maze[row][col] == 0)
    {
        return;
    }
    maze[row][col] = 0;
    ratpath(row+1, col, m, n, st + "D", ans, maze);
    ratpath(row, col-1, m, n, st + "L", ans, maze);
    ratpath(row, col+1, m, n, st + "R", ans, maze);
    ratpath(row-1, col, m, n, st + "U", ans, maze);
    maze[row][col] = 1;
}

vector<string> ratInMaze(vector<vector<int>> &maze)
{
    int m = maze.size();    // Number of rows
    int n = maze[0].size(); // Number of cols
    string st = "";
    vector<string> ans;
    ratpath(0, 0, m, n, st, ans, maze);
    return ans;
}
int main()
{
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}};

    vector<string> ans = ratInMaze(maze);
    for (string x : ans)
    {
        cout << x << " ";
    }
}