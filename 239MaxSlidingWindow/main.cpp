#include <iostream>
#include <vector>
#include <deque>
#include <queue>
using namespace std;
class Solution
{
private:
    class Node
    {
    public:
        int index;
        int num;
        Node(int _index, int _num)
        {
            index = _index;
            num = _num;
        }
    };

public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        vector<int> res;
        // 维护一个最大堆 保存当前滑动窗口的最大值
        // 每次迭代 更新最大堆直到顶部的节点在滑动窗口里面
        auto cmp = [](Node a, Node b)
        {
            return a.num < b.num;
        };
        priority_queue<Node, vector<Node>, decltype(cmp)>
            pq(cmp);
        for (int i = 0; i < k - 1; ++i)
        {
            Node node(i, nums[i]);
            pq.emplace(move(node));
        }
        for (int i = k - 1; i < nums.size(); ++i)
        {
            Node node(i, nums[i]);
            pq.emplace(move(node));
            int left = i - k + 1;
            while (pq.top().index < left)
            {
                pq.pop();
            }
            int num = pq.top().num;
            res.push_back(num);
        }

        return res;
    }
};

int main()
{
    vector<int> nums = {9, 10, 9, -7, -4, -8, 2, -6};
    int k = 5;
    Solution sol;
    auto ans = sol.maxSlidingWindow(nums, k);
    for (int i = 0; i < ans.size(); ++i)
    {
        cout << ans[i] << " ";
    }
}