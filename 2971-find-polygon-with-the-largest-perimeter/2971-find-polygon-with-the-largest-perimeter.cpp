class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<long long> prefix (nums.size(), 0);
        prefix[0] = nums[0];
        for (int i=1; i<nums.size(); i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        long long ans = -1;
        for (int i=2; i<nums.size(); i++) {
            if (prefix[i-1] > nums[i]) ans = max(ans, prefix[i]);
        }

        return ans;
    }
};