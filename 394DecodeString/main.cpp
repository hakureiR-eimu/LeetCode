#include <string>
#include <stack>
#include <iostream>
using namespace std;
class Solution
{
public:
    string decodeString(string s)
    {
        string ans = "";
        // 纯字符串 / {数字}[{字符串}]
        // 2[ab13[ac]]
        int num = 0;
        string cur = "";
        stack<int> numStack;
        stack<string> strStack;
        for (int i = 0; i < s.length(); ++i)
        {
            if (s[i] >= '0' && s[i] <= '9')
            {
                num = num * 10 + s[i] - '0';
            }
            else if (s[i] >= 'a' && s[i] <= 'z')
            {
                cur += s[i];
            }
            else if (s[i] == '[')
            {
                numStack.push(num);
                strStack.push(cur);
                num = 0;
                cur = "";
            }
            else if (s[i] == ']')
            {
                int k = numStack.top();
                string prev = strStack.top();
                numStack.pop();
                strStack.pop();
                for (int i = 0; i < k; ++i)
                {
                    prev += cur;
                }
                cur = prev;
            }
        }
        return cur;
    }
};

int main()
{
    string s = "3[a]2[bc]";
    Solution sol;
    string ans = sol.decodeString(s);
    cout << ans;
}