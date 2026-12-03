// https://leetcode.com/problems/insert-into-a-binary-search-tree/
// 701 (Medium) Insertion in BST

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
    TreeNode *insertIntoBST(TreeNode *root, int val)
    {
        TreeNode *newNode = new TreeNode(val);
        if (root == nullptr)
        {
            return newNode;
        }

        TreeNode *prev;
        TreeNode *curr = root;
        while (curr != nullptr)
        {
            prev = curr;
            if (curr->val < val)
            {
                curr = curr->right;
            }
            else
            {
                curr = curr->left;
            }
        }

        if (prev->val > val)
        {
            prev->left = newNode;
        }
        else
        {
            prev->right = newNode;
        }

        return root;
    }
};

int main()
{

    return 0;
}