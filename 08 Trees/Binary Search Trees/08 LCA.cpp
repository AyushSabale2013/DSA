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
        TreeNode *trackp = root;
        TreeNode *trackq = root;
        TreeNode *ans = root;

        while (trackp == trackq)
        {
            ans = trackp;
            if (p->val == trackp->val)
            {
                trackp = trackp;
            }
            else if (p->val > trackp->val)
            {
                trackp = trackp->right;
            }
            else
            {
                trackp = trackp->left;
            }

            if (q->val == trackq->val)
            {
                trackq = trackq;
            }
            else if (q->val > trackq->val)
            {
                trackq = trackq->right;
            }
            else
            {
                trackq = trackq->left;
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}