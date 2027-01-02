class Solution {
public:
    int secondHighest(string s) {
        vector<bool> v (10, false);

        for (char c : s) {
            if (c >= '0' && c <= '9') {
                v[c - '0'] = true;
            }
        }

        int k = 2;

        for (int i=9; i>=0; i--) {

            if (v[i] == true) {
                k--;

                if (k == 0) {
                    return i;
                }
            }
        }

        return -1;
    }
};