// https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/
// 1008 (Medium) Construct Binary Search tree from givem preorder traversal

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
    TreeNode *bstFromPreorder(vector<int> &preorder)
    {
        if (preorder.size() == 0)
        {
            return nullptr;
        }

        TreeNode *root = new TreeNode(preorder[0]);
        if (preorder.size() == 1)
        {
            return root;
        }

        vector<int> leftsub;
        vector<int> rightsub;
        int rightp = -1;
        int leftp = -1;

        for (int i = 1; i < preorder.size(); i++)
        {
            if (preorder[i] > preorder[0])
            {
                rightp = i;
                break;
            }
        }
        if (rightp != 1)
        {
            leftp = 1;
        }

        if (leftp != -1)
        {
            for (int i = leftp; i < rightp; i++)
            {
                leftsub.push_back(preorder[i]);
            }
        }
        if (rightp != -1)
        {
            for (int i = rightp; i < preorder.size(); i++)
            {
                rightsub.push_back(preorder[i]);
            }
        }

        TreeNode *leftsubtree = bstFromPreorder(leftsub);
        TreeNode *rightsubtree = bstFromPreorder(rightsub);
        root->right = rightsubtree;
        root->left = leftsubtree;

        return root;
    }
};

int main()
{

    return 0;
}