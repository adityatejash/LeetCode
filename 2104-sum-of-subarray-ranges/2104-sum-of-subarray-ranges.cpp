class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for (int i=0; i<nums.size(); i++) {
            vector<int> largest;
            vector<int> smallest;

            largest.push_back(nums[i]);
            smallest.push_back(nums[i]);

            for (int j=i+1; j<nums.size(); j++) {
                largest.push_back(max(largest.back(), nums[j]));
                smallest.push_back(min(smallest.back(), nums[j]));
            }

            for (int j=i; j<nums.size(); j++) {
                ans += (largest[j-i] - smallest[j-i]);
            }
        }

        return ans;
    }
};