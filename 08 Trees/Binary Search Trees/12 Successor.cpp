// https://takeuforward.org/practice/dsa/inorder-successor-and-predecessor-in-bst
// Medium - find successor and predecessor

#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int data;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution
{
public:
    vector<int> eles;

    void inorder(TreeNode *root)
    {
        if (root == nullptr)
        {
            return;
        }

        inorder(root->left);
        eles.push_back(root->data);
        inorder(root->right);
    }
    vector<int> succPredBST(TreeNode *root, int key)
    {

        int index = -1;
        vector<int, int> ans = {-1, -1};
        for (int i = 0; i < eles.size(); i++)
        {
            if (eles[i] == key)
            {
                index = i;
                break;
            }
        }
        if (index + 1 == eles.size())
        {
            ans[1] = -1;
        }
        if (index == 0)
        {
            ans[0] = -1;
        }
        if (index != 0 && index + 1 != eles.size())
        {
            ans[0] = eles[index - 1];
            ans[1] = eles[index + 1];
        }

        return ans;
    }
};

int main()
{

    return 0;
}