// https://leetcode.com/problems/container-with-most-water/description/
// 11 (Medium) Find container With Most Water

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int calculatewater(int left, int right, vector<int> &height)
    {
        int capacity = min(height[left], height[right]) * (right - left);

        return capacity;
    }
    int maxArea(vector<int> &height)
    {

        int right = height.size() - 1;
        int left = 0;
        int ans = 0;
        while (left < right)
        {
            int capacity = calculatewater(left, right, height);
            if (capacity > ans)
            {
                ans = capacity;
            }
            if (height[left] <= height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}