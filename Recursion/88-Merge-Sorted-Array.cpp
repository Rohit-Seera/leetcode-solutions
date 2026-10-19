// LeetCode 88 - Merge Sorted Array
// Difficulty: Easy
// Approach: Two Pointers + Temporary Array
// Note: This solution uses iteration, not recursion.
// Time Complexity: O(m + n)
// Space Complexity: O(m + n)

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int low = 0;
        int high = m + n;
        int left1 = low;
        int left2 = low;
        vector<int> temp;

        while (left1 < m && left2 < n) {
            if (nums1[left1] <= nums2[left2]) {
                temp.push_back(nums1[left1]);
                left1++;
            } else {
                temp.push_back(nums2[left2]);
                left2++;
            }
        }

        while (left1 < m) {
            temp.push_back(nums1[left1]);
            left1++;
        }

        while (left2 < n) {
            temp.push_back(nums2[left2]);
            left2++;
        }

        for (int i = low; i < high; i++) {
            nums1[i] = temp[i - low];
        }
    }
};