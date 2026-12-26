class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> m;

        for (int n : bulbs) {
            m[n] = false;
        }

        for (int n : bulbs) {
            m[n] = !m[n];
        }

        vector<int> ans;
        for (auto& [key, val] : m) {
            if (val) ans.push_back(key);
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};