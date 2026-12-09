// https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/
// 235 (Medium) Fin LCA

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
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        TreeNode *lefty = root;
        TreeNode *righty = root;

        TreeNode *ans = root;

        while (lefty == righty)
        {
            TreeNode *aux = lefty;
            if (p->val == aux->val)
            {
                lefty = lefty;
            }
            else if (p->val < aux->val)
            {
                lefty = lefty->left;
            }
            else
            {
                lefty = lefty->right;
            }
            if (q->val == aux->val)
            {
                righty = righty;
            }
            else if (q->val < aux->val)
            {
                righty = righty->left;
            }
            else
            {
                righty = righty->right;
            }

            if (righty != lefty)
            {
                ans = aux;
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}