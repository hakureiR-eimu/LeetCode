#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervals)
    {
        // 首先按照start从小到大 start相等则end从小到大
        auto cmp = [](vector<int> &a, vector<int> &b)
        {
            return a[0] < b[0] || (a[0] == b[0] && a[1] < b[1]);
        };
        sort(intervals.begin(), intervals.end(), cmp);
        vector<vector<int>> ans;
        vector<int> cur{-1, -1};
        for (int i = 0; i < intervals.size(); ++i)
        {
            if (cur[0] == -1)
            {
                cur = intervals[i];
            }
            else
            {
                vector<int> item = intervals[i];
                // 第一种 item.start>cur.end
                // 第二种 item.start<=cur.end&&item.end>cur.end
                // 第三种 item.start<=cur.end&&item.end<=cur.end
                if (item[0] > cur[1])
                {
                    ans.push_back(cur);
                    cur = item;
                }
                else if (item[0] <= cur[1] && item[1] > cur[1])
                {
                    cur[1] = item[1];
                }
                else
                {
                    continue;
                }
            }
        }
        if (cur[0] != -1)
        {
            ans.push_back(cur);
        }
        return ans;
    }
};
int main(int, char **)
{
    std::cout << "Hello, from 56MergeCpp!\n";
}
