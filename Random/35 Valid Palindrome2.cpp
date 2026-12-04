// https://leetcode.com/problems/valid-palindrome-ii/description/
// 680 (Easy)  Find can we make string palindrom just by removing atmost 1 char

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool validPalindrome(string s)
    {
        int change = 0;
        int start = 0;
        int end = s.size();

        while (start <= end)
        {
            if (s[start] == s[end])
            {
                start++;
                end--;
            }
            else
            {
                if (change == 0)
                {
                    change++;
                    if (s[start + 1] == s[end])
                    {
                        start++;
                    }
                    else
                    {
                        end--;
                    }
                }
                else
                {
                    return false;
                }
            }
        }

        return true;
    }
};

int main()
{

    return 0;
}