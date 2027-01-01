// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1;
        int r = n;

        int ans = 0;

        while (l <= r) {
            int m = l + (r - l) / 2;

            bool b = isBadVersion(m);

            if (b) {
                ans = m;
                r = m - 1;
            } else {
                l = m + 1;
            }
        }

        return ans;
    }
};