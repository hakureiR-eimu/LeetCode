#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution
{
public:
    int subarraySum(vector<int> &nums, int k)
    {
        // 使用前缀和数组prefix[i]保存前i个元素的和
        // sum[i,j]=prefix[j]-prefix[i-1]
        vector<int> prefix(nums.size());
        unordered_map<int, int> prefixToNum;
        int ans = 0;
        for (int i = 0; i < nums.size(); ++i)
        {
            // 看以i为结尾有多少个子数组
            int tmp = 0;
            prefix[i] = i - 1 >= 0 ? prefix[i - 1] + nums[i] : nums[i];
            int tar = prefix[i] - k;
            if (tar == 0)
            {
                tmp++;
                tmp += prefixToNum[tar];
            }
            else
            {
                tmp += prefixToNum[tar];
            }
            prefixToNum[prefix[i]] = prefixToNum[prefix[i]] + 1;
            ans += tmp;
        }
        return ans;
    }
};
int main(int, char **)
{
    std::cout << "Hello, from 560SubarraySumCpp!\n";
}
