// https://leetcode.com/problems/same-tree/description/
// 100 (Easy) Check given two trees are same or not ?

#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    bool isSameTree(TreeNode *p, TreeNode *q)
    {
        if (p == nullptr && q == nullptr)
        {
            return true;
        }
        if ((p == nullptr && q != nullptr) || (p != nullptr && q == nullptr))
        {
            return false;
        }

        if (p->val == q->val)
        {
            bool isLeftSame = isSameTree(p->left, q->left);
            bool isRightSame = isSameTree(p->right, q->right);
            if (isLeftSame && isRightSame)
            {
                return true;
            }
        }

        return false;
    }
};

int main()
{

    return 0;
}