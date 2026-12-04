// https://leetcode.com/problems/merge-k-sorted-lists/description/
// 23 (Hard) Merge k sorted lists

#include <bits/stdc++.h>
using namespace std;

 struct ListNode
 {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

 class Solution
 {
 public:
     ListNode *mergeKLists(vector<ListNode *> &lists)
     {
        int k = static_cast<int>(lists.size());
        for (int i = 0; i < k; i++)
        {
            
        }
        
     }
 };

 int main()
 {

     return 0;
 }