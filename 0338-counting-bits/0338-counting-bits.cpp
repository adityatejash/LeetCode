class Solution {
public:
    int count (int n) {
        int c = 0;

        while (n) {
            if (n % 2 == 1) c++;

            n /= 2;
        }

        return c;
    }

    vector<int> countBits(int n) {
        vector<int> ans;

        for (int i=0; i<=n; i++) {
            ans.push_back(count(i));
        }

        return ans;
    }
};