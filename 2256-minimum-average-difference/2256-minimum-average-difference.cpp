class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefix (nums.begin(), nums.end());
        for (int i=1; i<n; i++) {
            prefix[i] += prefix[i-1];
        }

        vector<long long> suffix (n, 0);
        for (int i=n-1; i>=1; i--) {
            suffix[i-1] = suffix[i] + nums[i];
        }

        for (int i=0; i<n; i++) {
            if (n - i - 1 == 0) {
                nums[i] = prefix[i] / (i+1);
                break;
            }
            nums[i] = abs(
                (prefix[i] / (i+1)) - (suffix[i] / (n - i - 1))
            );
        }

        int minInd = INT_MAX;
        long long minVal = LLONG_MAX;
        for (int i=0; i<n; i++) {
            if (nums[i] < minVal) {
                minVal = nums[i];
                minInd = i;
            }
        }

        return minInd;
    }
};