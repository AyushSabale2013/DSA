// https://leetcode.com/problems/flatten-binary-tree-to-linked-list/
// 114 (Medium) Flatten BT into LL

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
    TreeNode *findRMC(TreeNode *root)
    {

        {
            /* code */
        }

        TreeNode *temp = root;
        while (temp->right != nullptr)
        {
            temp = temp->right;
        }

        return temp;
    }
    void flatten(TreeNode *root)
    {
        if (root == nullptr)
        {
            return;
        }
        TreeNode *leftsub = root->left;
        TreeNode *rightsub = root->right;

        if (leftsub != nullptr)
        {
            TreeNode *RMC = findRMC(leftsub);
            RMC->right = rightsub;
            root->left = nullptr;
            root->right = leftsub;
        }
        flatten(root->right);
    }
};

int main()
{

    return 0;
}