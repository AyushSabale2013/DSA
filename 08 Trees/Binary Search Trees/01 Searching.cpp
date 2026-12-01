// https://leetcode.com/problems/search-in-a-binary-search-tree/description/
// 700 (Easy) Search in BST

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
    TreeNode *searchBST(TreeNode *root, int val)
    {
        if (root == nullptr)
        {
            return nullptr;
        }
        if (root->val == val)
        {
            return root;
        }
        TreeNode *ans = nullptr;
        if (root->val > val)
        {
            ans = searchBST(root->left, val);
            return ans;
        }
        if (root->val < val)
        {
            ans = searchBST(root->right, val);
            return ans;
        }
        return ans;
    }
};

int main()
{

    return 0;
}