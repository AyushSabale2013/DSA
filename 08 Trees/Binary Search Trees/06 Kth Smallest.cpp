// https://leetcode.com/problems/kth-smallest-element-in-a-bst/description/
// 230 (Medium) Find Kth smallest element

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
    int counter = 0;
    int result = 0;

    void inorder(TreeNode* root, int k)
    {
        if (root == nullptr || counter >= k)
            return;

        inorder(root->left, k);

        if (counter >= k)
            return;

        counter++;

        if (counter == k)
        {
            result = root->val;
            return;
        }

        inorder(root->right, k);
    }

    int kthSmallest(TreeNode* root, int k)
    {
        counter = 0;
        result = 0;

        inorder(root, k);

        return result;
    }
};
int main()
{

    return 0;
}