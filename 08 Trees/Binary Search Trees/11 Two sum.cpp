// https://leetcode.com/problems/two-sum-iv-input-is-a-bst/description/
// 653 (Easy) Two sum question on bst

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

class BSTIterator
{

public:
    stack<TreeNode *> nextst;
    stack<TreeNode *> prevst;
    void pushleft(stack<TreeNode *> &st, TreeNode *root)
    {
        TreeNode *temp = root;
        while (temp != nullptr)
        {
            st.push(temp);
            temp = temp->left;
        }
    }
    void pushright(stack<TreeNode *> &st, TreeNode *root)
    {
        TreeNode *temp = root;
        while (temp != nullptr)
        {
            st.push(temp);
            temp = temp->right;
        }
    }

    BSTIterator(TreeNode *root)
    {
        pushleft(nextst, root);
        pushright(prevst, root);
    }

    int next()
    {
        TreeNode *ele = nextst.top();
        nextst.pop();
        pushleft(nextst, ele->right);
        return ele->val;
    }
    int prev()
    {

        TreeNode *ele = prevst.top();
        prevst.pop();
        pushright(prevst, ele->left);
        return ele->val;
    }
};

class Solution
{
public:
    bool findTarget(TreeNode *root, int k)
    {
        BSTIterator *left = new BSTIterator(root);
        BSTIterator *right = new BSTIterator(root);

        int i = left->next();
        int j = right->next();

        while (i<j)
        {
            if (i+j == k)
            {
                return true;
            }
            else if (i+j>k)
            {
                j = right->prev();
            }
            else if(i+j<k)
            {
                i = right->next();
            }
        }

        return false;
        
    }
};

int main()
{

    return 0;
}