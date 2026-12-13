#include <iostream>
#include <climits>
#include <vector>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
void subset(vector<int> &nums, int i, vector<int> &ans, vector<vector<int>> &sub)
{
    if (i == nums.size())
    {
        sub.push_back(ans);
        return;
    }
    ans.push_back(nums[i]);
    subset(nums, i + 1, ans, sub);
   ans.pop_back();
    subset(nums, i + 1, ans, sub);
}
vector<vector<int>> subsets(vector<int> &nums)
{
    vector<int> ans;
    vector<vector<int>> sub;
    subset(nums, 0, ans, sub);
    return sub;
}
int main()
{
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> ans = subsets(nums);
}