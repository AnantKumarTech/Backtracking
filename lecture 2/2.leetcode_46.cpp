#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
void generate(int idx, vector<int> &nums, vector<vector<int>> &v)
{
    if (idx == nums.size())
    {
        v.push_back(nums);
        return;
    }
    for (int i = idx; i < nums.size(); i++)
    {
        swap(nums[i], nums[idx]);
        generate(idx + 1, nums, v);
        swap(nums[i], nums[idx]); // backtracking
    }
}
vector<vector<int>> permute(vector<int> &nums)
{
    vector<vector<int>> v;
    generate(0, nums, v);
    return v;
}