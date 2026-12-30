// https://leetcode.com/problems/diameter-of-binary-tree/description//
// 543 (Easy) Find Diameter of binary Tree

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
    int ans = 0;
    int PreOrder(TreeNode *root)
    {
        if (!root)
        {
            return 0;
        }

        int lh = PreOrder(root->left);
        int rh = PreOrder(root->right);

        ans = max(ans, lh + rh);

        return max(lh, rh) + 1;
    }

    int diameterOfBinaryTree(TreeNode *root)
    {
        int h = PreOrder(root);

        return ans;
    }
};

int main()
{

    return 0;
}




/*
lets compare lh+rh for each node and return max hight sum which will be diameter
*/