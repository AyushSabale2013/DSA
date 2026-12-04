// https://leetcode.com/problems/binary-tree-level-order-traversal/description/
// 102 (Medium) Binary Tree Level Order Traversal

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
    vector<vector<int>> levelOrder(TreeNode *root)
    {
        vector<vector<int>> ans;
        if (root == nullptr)
        {
            return ans;
        }

        queue<TreeNode *> q;
        q.push(root);

        while (!q.empty())
        {
            vector<TreeNode *> currLevel;
            while (!q.empty())
            {
                currLevel.push_back(q.front());
                q.pop();
            }
            for (int i = 0; i < currLevel.size(); i++)
            {
                TreeNode *curr = currLevel[i];
                if (curr->left)
                {
                    q.push(curr->left);
                }
                if (curr->right)
                {
                    q.push(curr->right);
                }
            }
            vector<int> subans(currLevel.size());
            for (int i = 0; i < currLevel.size(); i++)
            {
                subans[i] = currLevel[i]->val;
            }
            ans.push_back(subans);
        }

        return ans;
    }
};

int main()
{

    return 0;
}