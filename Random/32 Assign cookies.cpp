// https://leetcode.com/problems/assign-cookies/description/
// 455 (Medium) Assign cookie(Greedy Aproach)


#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int findContentChildren(vector<int> &g, vector<int> &s)
    {
        if (s.size() == 0)
        {
            return 0;
        }

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int noc = g.size();
        int nocc = s.size();

        int child = 0;
        int cookie = 0;
        while (child < noc && cookie < nocc)
        {
            if (s[cookie] >= g[child])
            {
                cookie++;
                child++;
            }
            else
            {
                cookie++;
            }
        }

        return child;
    }
};

int main()
{

    return 0;
}