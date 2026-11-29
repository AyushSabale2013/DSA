// https://leetcode.com/problems/binary-tree-postorder-traversal/description/
// 145 (Easy) Postorder Traversal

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
    vector<int> postorderTraversal(TreeNode *root)
    {

        vector<int> ans;
        if (root == nullptr)
        {
            return ans;
        }

        vector<int> leftT = postorderTraversal(root->left);
        vector<int> rightT = postorderTraversal(root->right);
        for (int i = 0; i < leftT.size(); i++)
        {
            ans.push_back(leftT[i]);
        }
        for (int i = 0; i < rightT.size(); i++)
        {
            ans.push_back(rightT[i]);
        }
        ans.push_back(root->val);

        return ans;
    }
};

int main()
{

    return 0;
}
