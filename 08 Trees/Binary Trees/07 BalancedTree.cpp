// https://leetcode.com/problems/balanced-binary-tree/description/
// 110 (Easy) Check tree is balanced or not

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
    int postOrder(TreeNode *root)
    {
        if (root == nullptr)
        {
            return 0;
        }
        int leftH = postOrder(root->left);
        int rightH = postOrder(root->right);
        int diff = leftH - rightH;
        if (diff > 1 || diff < -1 || leftH == -1 || rightH == -1)
        {
            return -1;
        }
        int ans = max(leftH, rightH) + 1;

        return ans;
    }
    bool isBalanced(TreeNode *root)
    {
        if (root == nullptr)
        {
            return true;
        }

        int balmaxH = postOrder(root);
        if (balmaxH >= 0)
        {
            return true;
        }

        return false;
    }
};

int main()
{

    return 0;
}