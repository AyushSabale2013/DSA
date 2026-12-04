// https://leetcode.com/problems/generate-parentheses/
// 22 (Medium) Genrate paranthesis

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<string> ans;

    void solve(string curr, int open, int close, int n)
    {
        if (curr.size() == 2 * n)
        {
            ans.push_back(curr);
            return;
        }

        if (open < n)
            solve(curr + "(", open + 1, close, n);

        if (close < open)
            solve(curr + ")", open, close + 1, n);
    }

    vector<string> generateParenthesis(int n)
    {
        solve("", 0, 0, n);
        return ans;
    }
};
int main()
{
    Solution s;
    vector<string> ans = s.generateParenthesis(3);

    return 0;
}