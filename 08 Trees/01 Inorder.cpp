// https://leetcode.com/problems/binary-tree-inorder-traversal/description/
// 94 (Easy) Inorder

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
    vector<int> inorderTraversal(TreeNode *root)
    {
        vector<int> res;
        stack<TreeNode *> st;

        TreeNode *cur = root;

        while (cur || !st.empty())
        {

            // Go as far left as possible
            while (cur)
            {
                st.push(cur);
                cur = cur->left;
            }

            // Process the current node
            cur = st.top();
            st.pop();

            res.push_back(cur->val);

            // Explore the right subtree
            cur = cur->right;
        }

        return res;
    }
};

int main()
{

    return 0;
}