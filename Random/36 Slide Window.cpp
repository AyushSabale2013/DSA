// https://leetcode.com/problems/sliding-window-maximum/description/
// 239 (Hard) Slide window and find max

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int countMax(vector<int> &nums, int end, int k)
    {
        int maxele = INT_MIN;
        int index = end;

        for (int i = end - k + 1; i <= end; i++)
        {
            if (nums[i] > maxele)
            {
                maxele = nums[i];
                index = i;
            }
        }

        return index;
    }
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        vector<int> ans(k);
        int index = countMax(nums, k - 1, k);
        ans[0] = nums[index];

        int tail = 0;
        int counter = 1;

        for (int i = k; i < nums.size(); i++)
        {
            tail++;

            if (index >= tail)
            {
                if (nums[i] >= nums[index])
                {
                    index = i;
                }
            }
            else
            {
                index = countMax(nums, i, k);
            }
            ans[counter] = nums[index];
            counter++;
        }

        return ans;
    }
};

int main()
{

    return 0;
}