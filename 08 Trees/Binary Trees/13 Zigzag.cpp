// https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/description/
// 103 (Medium) Zigzag Traversal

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
    vector<vector<int>> zigzagLevelOrder(TreeNode *root)
    {
        vector<vector<int>> ans;
        if (root == nullptr)
        {
            return ans;
        }

        queue<TreeNode *> q;
        q.push(root);
        int level = 0;

        while (!q.empty())
        {
            vector<TreeNode *> currlev;
            while (!q.empty())
            {
                currlev.push_back(q.front());
                q.pop();
            }
            for (int i = 0; i < currlev.size(); i++)
            {
                TreeNode *curr = currlev[i];
                if (curr->left != nullptr)
                {
                    q.push(curr->left);
                }
                if (curr->right != nullptr)
                {
                    q.push(curr->right);
                }
            }

            vector<int> subans(currlev.size());
            if (level % 2 == 0)
            {
                for (int i = 0; i < currlev.size(); i++)
                {
                    subans[i] = currlev[i]->val;
                }
            }
            else
            {
                for (int i = 0; i < currlev.size(); i++)
                {
                    subans[(currlev.size() - 1) - i] = currlev[i]->val;
                }
            }
            ans.push_back(subans);
            level++;
        }

        return ans;
    }
};




int main()
{

    return 0;
}