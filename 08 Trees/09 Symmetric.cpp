// https://leetcode.com/problems/symmetric-tree/
// 101 (Easy)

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
    bool checkSymmetry(TreeNode *leftN, TreeNode *rightN)
    {
        if (leftN == nullptr && rightN == nullptr)
        {
            return true;
        }
        if (leftN == nullptr && rightN != nullptr || leftN != nullptr && rightN == nullptr)
        {
            return false;
        }

        if (leftN->val != rightN->val)
        {
            return false;
        }
        bool outer = checkSymmetry(leftN->left, rightN->right);
        bool inner = checkSymmetry(leftN->right, rightN->left);
        if (outer && inner)
        {
            return true;
        }
        return false;
    }
    bool isSymmetric(TreeNode *root)
    {
        if (root == nullptr)
        {
            return true;
        }
        bool ans = checkSymmetry(root->left, root->right);
        return ans;
    }
};

int main()
{

    return 0;
}