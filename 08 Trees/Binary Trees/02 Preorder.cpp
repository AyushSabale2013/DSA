// https://leetcode.com/problems/binary-tree-preorder-traversal/description/
// 144 (Easy) Preorder traversal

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
    vector<int> preorderTraversal(TreeNode *root)
    {
        vector<int> ans;
        if (root == nullptr)
        {
            return ans;
        }

        vector<int> leftT = preorderTraversal(root->left);
        vector<int> rightT = preorderTraversal(root->right);
        ans.push_back(root->val);
        for (int i = 0; i < leftT.size(); i++)
        {
            ans.push_back(leftT[i]);
        }
        for (int i = 0; i < rightT.size(); i++)
        {
            ans.push_back(rightT[i]);
        }

        return ans;
    }
};

int main()
{

    return 0;
}