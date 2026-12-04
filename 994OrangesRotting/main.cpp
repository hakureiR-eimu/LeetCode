#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class Solution
{
public:
    class Node
    {
    public:
        int line, col;
        Node(int line, int col)
        {
            this->line = line;
            this->col = col;
        }
    };
    int orangesRotting(vector<vector<int>> &grid)
    {
        int num1 = 0;
        int ans = 0;
        queue<Node> node2;

        for (int i = 0; i < grid.size(); ++i)
        {
            for (int j = 0; j < grid[0].size(); ++j)
            {
                if (grid[i][j] == 1)
                    num1++;
                else if (grid[i][j] == 2)
                {
                    node2.push(Node(i, j));
                }
            }
        }
        int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!node2.empty())
        {
            bool flag = false;
            int size = node2.size();
            for (int i = 0; i < size; ++i)
            {
                Node node = move(node2.front());
                node2.pop();
                for (int i = 0; i < 4; ++i)
                {
                    Node newNode(node.line + dir[i][0], node.col + dir[i][1]);
                    if (newNode.line >= 0 && newNode.line < grid.size() && newNode.col >= 0 && newNode.col < grid[0].size())
                    {
                        if (grid[newNode.line][newNode.col] == 1)
                        {
                            grid[newNode.line][newNode.col] = 2;
                            node2.emplace(newNode);
                            num1--;
                            flag = true;
                        }
                    }
                }
            }
            if (flag == true)
                ans++;
        }
        if (num1 == 0)
            return ans;
        else
            return -1;
    }
};

int main()
{
    Solution sol;
    vector<vector<int>> grid = {{2, 1, 1}, {1, 1, 0}, {0, 1, 1}};
    int ans = sol.orangesRotting(grid);
    printf("%d", ans);
    return 0;
}