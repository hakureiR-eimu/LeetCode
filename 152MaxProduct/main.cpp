#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    int maxProduct(vector<int> &nums)
    {
        int n = nums.size();
        // dp[i][0] 以i结尾的连续子数组的最大值 dp[i][1]以i结尾的连续子数组的最小值
        vector<vector<int>> dp(n, vector<int>(2, 0));
        int ans = INT32_MIN;
        dp[0][0] = nums[0];
        dp[0][1] = nums[0];
        ans = max(ans, nums[0]);
        for (int i = 1; i < n; ++i)
        {
            dp[i][0] = max(max(dp[i - 1][0] * nums[i], dp[i - 1][1] * nums[i]), nums[i]);
            dp[i][1] = min(min(dp[i - 1][1] * nums[i], dp[i - 1][0] * nums[i]), nums[i]);
            ans = max(dp[i][0], ans);
        }
        return ans;
    }
};
int main(int, char **)
{
    std::cout << "Hello, from 152MaxProduct!\n";
}
