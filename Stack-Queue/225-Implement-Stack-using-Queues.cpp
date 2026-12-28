// LeetCode 225 - Implement Stack using Queues
// Difficulty: Easy
// Approach: Use one queue and rotate its elements after each push
// Time Complexity: Push O(n), Pop O(1), Top O(1), Empty O(1)
// Space Complexity: O(n)

class MyStack {
private:
    queue<int> q;

public:
    MyStack() {
    }

    void push(int x) {
        q.push(x);

        int size = q.size();
        for (int i = 0; i < size - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int topElement = q.front();
        q.pop();
        return topElement;
    }

    int top() {
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};