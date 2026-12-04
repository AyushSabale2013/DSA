// https://leetcode.com/problems/generate-parentheses/
// 22 (Medium) Genrate paranthesis

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool checkValidParenthesis(string para)
    {
        int balance = 0;

        for (char ch : para)
        {
            if (ch == '(')
                balance++;
            else
                balance--;

            if (balance < 0)
                return false;
        }

        return balance == 0;
    }
    vector<string> generateParenthesis(int n)
    {
        vector<string> ans;
        string seq = "";
        for (int i = 0; i < n; i++)
        {
            seq.push_back('(');
            seq.push_back(')');
        }
        sort(seq.begin(), seq.end());
        do
        {
            if (checkValidParenthesis(seq))
            {
                ans.push_back(seq);
            }
        } while (next_permutation(seq.begin(), seq.end()));

        return ans;
    }
};

int main()
{
    Solution s;
    vector<string> ans = s.generateParenthesis(3);

    return 0;
}