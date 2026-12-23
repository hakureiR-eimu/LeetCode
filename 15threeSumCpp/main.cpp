#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        auto cmp = [](int a, int b)
        {
            return a < b;
        };
        sort(nums.begin(), nums.end(), cmp);
        vector<vector<int>> ans;
        for (int i = 0; i < nums.size() - 2; ++i)
        {
            if (nums[i] > 0)
                break;
            else if (i != 0 && nums[i] == nums[i - 1])
            {
                continue;
            }
            int target = -nums[i];
            int l = i + 1;
            int r = nums.size() - 1;
            while (l < r)
            {
                if (nums[l] + nums[r] > target)
                    r--;
                else if (nums[l] + nums[r] < target)
                    l++;
                else
                {
                    // 等于target 不代表一定成立 需要保证l是第一个或者和之前不一样 r是最后一个或者和之后不一样
                    if (l != i + 1 && nums[l] == nums[l - 1])
                    {
                        l++;
                    }
                    else if (r != nums.size() - 1 && nums[r] == nums[r + 1])
                    {
                        r--;
                    }
                    else
                    {
                        vector<int> item = {nums[i], nums[l], nums[r]};
                        ans.push_back(move(item));
                        l++;
                        r--;
                    }
                }
            }
        }
        return ans;
    }
};
int main(int, char **)
{
    std::cout << "Hello, from 15threeSumCpp!\n";
}
