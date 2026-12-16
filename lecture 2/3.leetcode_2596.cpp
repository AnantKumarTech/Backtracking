#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
bool ans;
void checkStep(int ele, int row, int col, vector<vector<int>> &grid)
{
    int n = grid.size();
    if (row < 0 or col < 0 or row >= n or col >= n)
    {
        return;
    }
    if (ele == n * n)
    {
        ans = true;
        return;
    }
    if (ans)
        return;
    if (ele != grid[row][col])
    {
        return;
    }
    checkStep(ele + 1, row - 2, col + 1, grid);
    checkStep(ele + 1, row - 2, col - 1, grid);
    checkStep(ele + 1, row + 1, col + 2, grid);
    checkStep(ele + 1, row - 1, col + 2, grid);
    checkStep(ele + 1, row - 1, col - 2, grid);
    checkStep(ele + 1, row + 1, col - 2, grid);
    checkStep(ele + 1, row + 2, col - 1, grid);
    checkStep(ele + 1, row + 2, col + 1, grid);
}
bool checkValidGrid(vector<vector<int>> &grid)
{
    ans = false;
    checkStep(0, 0, 0, grid);
    return ans;
}
int main(){
    
}