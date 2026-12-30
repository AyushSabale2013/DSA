// https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/description/
// 236 (Medium) Lowest Common Ancestor Of Binary tree

#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution
{
public:
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        if (!root)
        {
            return nullptr;
        }
        if (root == p || root == q)
        {
            return root;
        }

        TreeNode *leftCall = lowestCommonAncestor(root->left, p, q);
        TreeNode *rightCall = lowestCommonAncestor(root->right, p, q);

        if (leftCall == nullptr && rightCall == nullptr)
        {
            return nullptr;
        }
        if (leftCall != nullptr && rightCall == nullptr)
        {
            return leftCall;
        }
        if (leftCall == nullptr && rightCall != nullptr)
        {
            return rightCall;
        }
        return root;
    }
};

int main()
{

    return 0;
}







/*
In this aproach We just pass on our ans from botthom to up using only three rules
if node not found on left or right just pass null
if one node found either on right or left just pass that found node 
if both nodes found on right and left then pass one that common root node 

Use recursion 
*/