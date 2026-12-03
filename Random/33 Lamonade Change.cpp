// https://leetcode.com/problems/lemonade-change/
// 860 (Easy) Lamoande Change

// ,20,5,5,5,5,5,5,5,5,5,10,5,5,20,5,20,5

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool lemonadeChange(vector<int> &bills)
    {
        int five = 0;
        int ten = 0;

        for (int i = 0; i < bills.size(); i++)
        {
            if (bills[i] == 5)
            {
                five++;
            }
            else if (bills[i] == 10)
            {
                five--;
                ten++;
            }
            else
            {
                if (ten > 0)
                {

                    five--;
                    ten--;
                }
                else
                {
                    five = five - 3;
                }
            }

            if (five < 0)
            {
                return false;
            }
        }

        return true;
    }
};

int main()
{

    return 0;
}