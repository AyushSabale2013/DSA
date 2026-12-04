// https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/
// 1281 (Easy) Find differece of product and sum of digits

#include <bits/stdc++.h>
using namespace std;


class Solution
{
public:
    int subtractProductAndSum(int n)
    {
        int num = n;
        int sum = 0;
        int product = 1;

        while (num)
        {
            int digit = num % 10;

            sum += digit;
            product *= digit;

            num /= 10;
        }

        return product - sum;
    }
};

int main()
{

    return 0;
}