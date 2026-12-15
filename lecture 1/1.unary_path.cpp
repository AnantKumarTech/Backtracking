#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
int paths(int row, int col, int m, string ans, int n)
{
    if (row == m - 1 && col == n - 1)
    {
        cout << ans << endl;
        return 1;
    }
    if (row == m or col == n)
    {
        return 0;
    }
    return paths(row + 1, col, m, ans + "D", n) + paths(row, col + 1, m, ans + "R", n);
}
int uniquePaths(int m, int n)
{
    string ans = "";
    return paths(0, 0, m, ans, n);
}
int main(){
  

}