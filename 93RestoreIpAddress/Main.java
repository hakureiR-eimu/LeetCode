import java.util.ArrayList;
import java.util.List;

public class Main {
}

class Solution {
    public List<String> restoreIpAddresses(String s) {
        //通过回溯法构造出所有的可能的IP地址 将有效的IP地址加入结果
        List<String> ans = new ArrayList<>();
        List<String> tmp = new ArrayList<>();
        dfs(s, ans, tmp, 0, 4);
        return ans;
    }

    //取i-j的数字
    private void dfs(String s, List<String> ans, List<String> tmp, int i, int k) {
        if (k == 0) {
            if (i == s.length()) ans.add(String.join(".", tmp));
            return;
        }
        for (int j = i; j < s.length() && j < i + 3; ++j) {
            if (s.charAt(i) == '0' && j > i) return;
            int v = Integer.parseInt(s.substring(i, j + 1));
            if (v >= 0 && v <= 255) {
                tmp.add(s.substring(i, j + 1));
                dfs(s, ans, tmp, j + 1, k - 1);
                tmp.removeLast();
            }
        }
    }
}