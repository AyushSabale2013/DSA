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

        if (root->val > range.first && root->val < range.second)
        {
            pair<long long, long long> right_range = range;
            right_range.first = root->val;
            bool rightV = checkValidation(root->right, right_range);
            pair<long long, long long> left_range = range;
            left_range.second = root->val;
            bool leftV = checkValidation(root->left, left_range);

            return rightV && leftV;
        }
        return false;
    }
    bool isValidBST(TreeNode *root)
    {
        pair<long long, long long> range = {LONG_LONG_MIN, LONG_LONG_MAX};
        bool ans = checkValidation(root, range);

        return ans;
    }
};
int main()
{

    return 0;
}