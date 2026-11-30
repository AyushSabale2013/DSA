// https://takeuforward.org/practice/dsa/children-sum-property-in-binary-tree
// (Medium) Find children sum equal to parent val

#include <bits/stdc++.h>
using namespace std;

class TreeNode
{
public:
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution
{
public:
    bool checkChildrenSum(TreeNode *root)
    {
        if (root == nullptr)
        {
            return true;
        }
        if (root->right == nullptr && root->left == nullptr)
        {
            return true;
        }
        if (root->left == nullptr && root->right != nullptr)
        {
            if (root->val == root->right->val)
            {
                return checkChildrenSum(root->right);
            }
            return false;
        }
        if (root->right == nullptr && root->left != nullptr)
        {
            if (root->val == root->left->val)
            {
                return checkChildrenSum(root->left);
            }
            return false;
        }
        if (root->val == (root->left->val + root->right->val))
        {
            return (checkChildrenSum(root->left) && checkChildrenSum(root->right));
        }
        return false;
    }
};

int main()
{

    return 0;
}
