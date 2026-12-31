// https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/
// 863 (Medium) Find Nodes at Dist k

#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};
class Solution
{
public:
    unordered_map<TreeNode *, TreeNode *> aux;

    void fillMap(TreeNode *root)
    {
        if (root == nullptr)
            return;

        if (root->left != nullptr)
            aux[root->left] = root;

        if (root->right != nullptr)
            aux[root->right] = root;

        fillMap(root->left);
        fillMap(root->right);
    }

    vector<int> distanceK(TreeNode *root, TreeNode *target, int k)
    {
        vector<int> ans;

        if (k == 0)
        {
            ans.push_back(target->val);
            return ans;
        }

        aux.clear();
        fillMap(root);

        queue<TreeNode *> q;
        unordered_set<TreeNode *> visited;

        q.push(target);
        visited.insert(target);

        int dist = 0;

        while (!q.empty())
        {
            int q_size = q.size();

            for (int i = 0; i < q_size; i++)
            {
                TreeNode *curr = q.front();
                q.pop();

                auto it = aux.find(curr);

                if (it != aux.end() &&
                    visited.find(it->second) == visited.end())
                {
                    q.push(it->second);
                    visited.insert(it->second);
                }

                if (curr->left != nullptr &&
                    visited.find(curr->left) == visited.end())
                {
                    q.push(curr->left);
                    visited.insert(curr->left);
                }

                if (curr->right != nullptr &&
                    visited.find(curr->right) == visited.end())
                {
                    q.push(curr->right);
                    visited.insert(curr->right);
                }
            }

            dist++;

            if (dist == k)
            {
                while (!q.empty())
                {
                    ans.push_back(q.front()->val);
                    q.pop();
                }

                return ans;
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}