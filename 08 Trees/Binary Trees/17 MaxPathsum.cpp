// https://leetcode.com/problems/binary-tree-maximum-path-sum/description/
// 124 (Hard) Find max sum of any path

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
    int ans = INT_MIN;

    int findMax(vector<int> &temp)
    {
        int maxele = temp[0];
        for (int i = 0; i < temp.size(); i++)
        {
            if (temp[i] > maxele)
            {
                maxele = temp[i];
            }
        }
        return maxele;
    }
    int findMaxBranch(TreeNode *root)
    {
        if (!root)
        {
            return 0;
        }

        int leftSum = findMaxBranch(root->left);
        int rightSum = findMaxBranch(root->right);

        vector<int> temp(5);
        temp[0] = ans;
        temp[1] = leftSum + rightSum + root->val;
        temp[2] = leftSum + root->val;
        temp[3] = rightSum + root->val;
        temp[4] = root->val;

        ans = findMax(temp);

        vector<int> temp2(3);
        temp2[0] = leftSum;
        temp2[1] = rightSum;
        temp2[2] = 0;

        int returningval = findMax(temp2) + root->val;
        return returningval;
    }
    int maxPathSum(TreeNode *root)
    {
        int aux = findMaxBranch(root);
        return ans;
    }
};

int main()
{

    return 0;
}

/*
In this aproach will take one global variable "ans" which will save max ever sum and another will be maxbranch,
which will help us to compare and find new ans from bottom up aproach
*/