class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq (26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        vector<int> counts;
        for (int n : freq) {
            if (n) counts.push_back(n);
        }
        int distinct = counts.size();

        int d = max(0, distinct - k);

        int ans = 0;
        for (int i=0; i<d; i++) {
            ans += counts[i];
        }

        return ans;
    }
};