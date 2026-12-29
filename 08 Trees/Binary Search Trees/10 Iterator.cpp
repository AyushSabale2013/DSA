// https://leetcode.com/problems/binary-search-tree-iterator/description/
// 173 (Medium)  build next() Iterator for bst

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


class BSTIterator {
public:
    stack<TreeNode*>st;
    BSTIterator(TreeNode* root) {
        pushall(root);
    }
    
    int next() {
        TreeNode* node=st.top();
        st.pop();
        pushall(node->right);
        return node->val;
    }
    
    bool hasNext() {
        return !st.empty();
    }

    void pushall(TreeNode* node){
        while(node!=NULL){
            st.push(node);
            node=node->left;
        }
    }
};
/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */

int main()
{

    return 0;
}