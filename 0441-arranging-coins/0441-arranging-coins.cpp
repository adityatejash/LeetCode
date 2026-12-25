class Solution {
public:
    int arrangeCoins(int n) {
        int ans = 0;

        if (n == 0 || n == 1) return n;

        int i = 1;
        while (true) {
            n -= i;

            if (n < 0) break;
            ans++;
            i++;
        }

        return ans;
    }
};