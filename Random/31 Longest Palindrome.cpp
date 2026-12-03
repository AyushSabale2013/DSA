// https://leetcode.com/problems/longest-palindromic-substring/description/
// 5 (Medium) Longest Palindrome

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string longestPalindrome(string s)
    {
        int size_s = static_cast<int>(s.size());
        int position = 0;
        int size = 1;
        int maxPosition = 2 * size_s - 2;

        for (int i = 1; i < maxPosition; i++)
        {
            int rightp, leftp;
            if (i % 2 == 0)
            {
                leftp = i - 2;
                rightp = i + 2;
            }
            else
            {
                leftp = i - 1;
                rightp = i + 1;
            }
            while (leftp >= 0 && rightp <= maxPosition)
            {
                int lefti = leftp / 2;
                int righti = rightp / 2;
                if (s[lefti] == s[righti])
                {
                    if (size < (rightp - leftp + 2) / 2)
                    {
                        size = (rightp - leftp + 2) / 2;
                        position = (rightp + leftp) / 2;
                    }
                    leftp = leftp - 2;
                    rightp = rightp + 2;
                }
                else
                {
                    break;
                }
            }

            cout << "Iteration " << i << " Completed" << endl;
            cout << "Size = " << size << " Position = " << position << endl
                 << endl;
        }

        string ans = "";
        int startp = (position - (size - 1))/2;
        int endp =( position + (size - 1))/2;

        for (int i = startp; i <= endp; i++)
        {
            ans.push_back(s[i]);
        }
        return ans;
    }
};

int main()
{

    Solution sol;
    string s = "babad";
    cout << sol.longestPalindrome(s) << endl;
    return 0;
}