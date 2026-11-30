// https://leetcode.com/problems/diameter-of-binary-tree/description//
// 543 (Easy) Find Diameter of binary Tree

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
    pair<int, int> PreOrder(TreeNode *root)
    {
        // first = diameter, second = height

        pair<int, int> ans = {0, 0};

        if (root == nullptr)
        {
            return ans;
        }

        pair<int, int> leftH = PreOrder(root->left);
        pair<int, int> rightH = PreOrder(root->right);

        ans.first = max({leftH.first,
                         rightH.first,
                         leftH.second + rightH.second});

        ans.second = 1 + max(leftH.second, rightH.second);

        return ans;
    }

    int diameterOfBinaryTree(TreeNode *root)
    {
        return PreOrder(root).first;
    }
};

int main()
{

    return 0;
}