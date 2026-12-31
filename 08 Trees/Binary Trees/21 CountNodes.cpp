// https://leetcode.com/problems/count-complete-tree-nodes/description/
// 222 (Medium) Count Number of node in Complete bt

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
    int findHeightL(TreeNode *root)
    {
        if (root == nullptr)
        {
            return 0;
        }

        int ans = 0;
        TreeNode *temp = root;
        while (temp)
        {
            ans++;
            temp = temp->left;
        }

        return ans;
    }
    int findHeightR(TreeNode *root)
    {
        if (root == nullptr)
        {
            return 0;
        }

        int ans = 0;
        TreeNode *temp = root;
        while (temp)
        {
            ans++;
            temp = temp->right;
        }

        return ans;
    }
    int countNodes(TreeNode *root)
    {
        int ans = 0;
        if (root == nullptr)
        {
            return ans;
        }

        int lh = findHeightL(root->left);
        int rh = findHeightR(root->right);

        if (lh == rh)
        {
            ans = pow(2, lh + 1) - 1;
        }
        else
        {
            int leftnodes = countNodes(root->left);
            int rightnodes = countNodes(root->right);

            ans = rightnodes + leftnodes + 1;
        }

        return ans;
    }
};

int main()
{

    return 0;
}