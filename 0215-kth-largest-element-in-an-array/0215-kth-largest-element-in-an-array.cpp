class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> minHeap;

        for (int n : nums) {
            if (minHeap.size() < k) {
                minHeap.push(-n);
            } else if (n > -minHeap.top()) {
                minHeap.pop();
                minHeap.push(-n);
            }
        }

        return -minHeap.top();
    }
};