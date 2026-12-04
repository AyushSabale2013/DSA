// https://leetcode.com/problems/squares-of-a-sorted-array/description/
// 977 (Easy) Squares of sorted array

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> sortedSquares(vector<int> &nums)
    {
        int sizeh = nums.size();
        vector<int> ans(sizeh);
        int positive = 0;
        int negative = -1;

        while (positive < sizeh && nums[positive] < 0)
        {
            positive++;
            negative++;
        }
        if (positive == 0)
        {
            for (int i = 0; i < sizeh; i++)
            {
                ans[i] = nums[i] * nums[i];
            }
        }
        else if (positive == sizeh)
        {
            for (int i = 0; i < sizeh; i++)
            {
                ans[i] = nums[sizeh - 1 - i] * nums[sizeh - 1 - i];
            }
        }
        else
        {
            int counter = 0;
            while (positive < sizeh && negative >= 0)
            {

                if (nums[positive] <= (nums[negative] * -1))
                {
                    ans[counter] = nums[positive] * nums[positive];
                    positive++;
                }
                else
                {
                    ans[counter] = nums[negative] * nums[negative];
                    negative--;
                }
                counter++;
            }
            while (positive < sizeh)
            {
                ans[counter] = nums[positive] * nums[positive];
                counter++;
                positive++;
            }
            while (negative >= 0)
            {
                ans[counter] = nums[negative] * nums[negative];
                counter++;
                negative--;
            }
        }

        return ans;
    }
};



int main()
{

    return 0;
}
