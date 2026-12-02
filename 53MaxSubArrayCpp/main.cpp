#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {

        vector<int> dp(nums.size(), 0);
        dp[0] = nums[0];
        int res = nums.at(0);
        for (int i = 1; i < nums.size(); ++i)
        {
            dp[i] = nums[i];
            if (dp[i - 1] > 0)
            {
                dp[i] += dp[i - 1];
            }
            res = max(res, dp[i]);
        }
        return res;
    }
};

int main(int, char **)
{
    vector<int> nums = {5, 4, -1, 7, 8};
    Solution *sol = new Solution();
    int ans = sol->maxSubArray(nums);
    cout << ans;
}