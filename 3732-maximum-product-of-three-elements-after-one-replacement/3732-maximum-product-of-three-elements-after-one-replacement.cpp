class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstMax = INT_MIN;
        int secondMax = INT_MIN;

        for (int n : nums) {
            if (abs(n) > firstMax) {
                secondMax = firstMax;
                firstMax = abs(n);
            } else if (abs(n) > secondMax) {
                secondMax = abs(n);    
            }
        }

        return 1LL * firstMax * secondMax * 100000;
    }
};