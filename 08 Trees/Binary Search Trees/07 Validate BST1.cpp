// https://leetcode.com/problems/validate-binary-search-tree/description/
// 98 (Medium) Validate bst
// In this proach we are traversing through entire tree and checking next element is greater or lesser 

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
    bool validationStatus = true;
    long long prev = LLONG_MIN;

    void inorder(TreeNode *root)
    {
        if (root == nullptr || !validationStatus)
        {
            return;
        }

        inorder(root->left);

        if (!validationStatus)
        {
            return;
        }

        if (prev < root->val)
        {
            prev = root->val;
        }
        else
        {
            validationStatus = false;
            return;
        }

        inorder(root->right);
    }

    bool isValidBST(TreeNode *root)
    {
        validationStatus = true;
        prev = LLONG_MIN;

        inorder(root);

        return validationStatus;
    }
};
int main()
{

    return 0;
}