class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long f = LLONG_MIN;
        long long s = LLONG_MIN;
        long long t = LLONG_MIN;

        for (int n : nums) {
            if (f < n) {
                t = s;
                s = f;
                f = n;
            } else if (s < n && n < f) {
                t = s;
                s = n;
            } else if (t < n && n < s) {
                t = n;
            }
        }

        if (t != LLONG_MIN) return t;

        return f;
    }
};