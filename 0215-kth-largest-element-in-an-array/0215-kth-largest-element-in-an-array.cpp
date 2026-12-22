class Solution {
public:
    void countingSort (vector<int>& nums) {
        int m = INT_MAX;
        int M = INT_MIN;

        for (int n : nums) {
            m = min (m, n);
            M = max (M, n);
        }

        int range = M - m + 1;

        vector<int> counts (range, 0);
        for (int n : nums) {
            counts[n - m]++;
        }

        int ind = 0;
        for (int i=0; i<range; i++) {
            while (counts[i]) {
                nums[ind++] = i + m;
                counts[i]--;
            }
        }

        return;
    }
    int findKthLargest(vector<int>& nums, int k) {
        countingSort(nums);
        return nums[nums.size() - k];
    }
};