// LeetCode 739 - Daily Temperatures
// Difficulty: Medium
// Approach: Monotonic Stack (store indices of unresolved temperatures)
// Time Complexity: O(n)
// Space Complexity: O(n)

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n, 0);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prev = st.top();
                st.pop();
                ans[prev] = i - prev;
            }

            st.push(i);
        }

        return ans;
    }
};