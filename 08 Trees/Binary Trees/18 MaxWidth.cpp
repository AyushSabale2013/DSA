// https://leetcode.com/problems/maximum-width-of-binary-tree/description/
// 662 (Medium) Find max width of given tree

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
    int widthOfBinaryTree(TreeNode *root)
    {
        if (root == nullptr) return 0;

        queue<pair<TreeNode *, long long>> q;
        q.push({root, 0});

        int ans = 1;

        while (!q.empty())
        {
            long long firsti;
            long long index;
            int q_size = q.size();
            bool firstNodeEnc = false;

            long long mini = q.front().second;

            for (int i = 0; i < q_size; i++)
            {
                pair<TreeNode *, long long> curr = q.front();
                q.pop();

                curr.second = curr.second - mini + 1;

                if (curr.first->left != nullptr)
                {
                    index = curr.second * 2 - 1;
                    q.push({curr.first->left, index});
                }

                if (curr.first->right != nullptr)
                {
                    index = curr.second * 2;
                    q.push({curr.first->right, index});
                }

                if (firstNodeEnc == false)
                {
                    firstNodeEnc = true;
                    firsti = curr.second;
                }

                if (ans < (curr.second - firsti + 1))
                {
                    ans = curr.second - firsti + 1;
                }
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}






/*
Solution was simple but tricky thing was to correct the overflow condition 
don index every node as it is , Instead use Normalisation :

index - mini +1 or +2
Solve this q again while revision **

*/