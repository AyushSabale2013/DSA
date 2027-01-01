// https://leetcode.com/problems/valid-parentheses/
// 20 (Easy) Balanced Para

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isValid(string s)
    {

        stack<char> st;

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
            {
                st.push(s[i]);
            }
            else
            {
                if (!st.empty())
                {
                    if (s[i] == ')' && st.top() == '(')
                    {
                        st.pop();
                    }
                    else if (s[i] == '}' && st.top() == '{')
                    {
                        st.pop();
                    }
                    else if (s[i] == ']' && st.top() == '[')
                    {
                        st.pop();
                    }
                    else
                    {
                        return false;
                    }
                }
                else
                {
                    return false;
                }
            }
        }

        if (!st.empty())
        {
            return false;
        }
        return true;
    }
};

int main()
{

    return 0;
}