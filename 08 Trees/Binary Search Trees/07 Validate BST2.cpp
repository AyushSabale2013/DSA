// https://leetcode.com/problems/validate-binary-search-tree/description/
// 98 (Medium) Validate bst
// In this aproach we are checking range based checking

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
    bool checkValidation(TreeNode *root, pair<long, long> range)
    {
        if (root == nullptr)
        {
            return true;
        }
        if (root->val < range.first || root->val > range.second)
        {
            return false;
        }

        long rootval = root->val;
        pair<long, long> leftRange;
        leftRange.first = range.first;
        leftRange.second = rootval - 1;
        pair<long, long> rightRange;
        rightRange.first = rootval + 1;
        rightRange.second = range.second;

        bool isleft = checkValidation(root->left, leftRange);
        bool isright = checkValidation(root->right, rightRange);

        return isright && isleft;
    }
    bool isValidBST(TreeNode *root)
    {
        pair<long, long> range = {LONG_MIN, LONG_MAX};

        return checkValidation(root, range);
    }
};
int main()
{

    return 0;
}