// https://leetcode.com/problems/max-consecutive-ones/description/
// 485 (Easy) Max Consicutive ones

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int findMaxConsecutiveOnes(vector<int> &nums)
    {
        int ans = 0;
        int temp = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 1)
            {
                temp++;
            }
            else
            {
                temp = 0;
            }
            if (temp > ans)
            {
                ans = temp;
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}