// https://leetcode.com/problems/implement-stack-using-queues/
// 225 (Easy) Implementation of stack

#include <bits/stdc++.h>
using namespace std;


#include <queue>
using namespace std;

class MyStack {
    queue<int> q1, q2;

public:
    MyStack() {
    }

    void push(int x) {
        // Insert new element into q2
        q2.push(x);

        // Transfer all elements from q1 to q2
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }

        // Swap q1 and q2
        swap(q1, q2);
    }

    int pop() {
        int x = q1.front();
        q1.pop();
        return x;
    }

    int top() {
        return q1.front();
    }

    bool empty() {
        return q1.empty();
    }
};


/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */

int main()
{

    return 0;
}