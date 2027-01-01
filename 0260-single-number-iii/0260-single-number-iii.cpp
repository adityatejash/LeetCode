class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unordered_map<int, int> m;

        for (int n : nums) {
            m[n]++;
        }

        vector<int> ans;

        for (auto& [key, val] : m) {
            if (val == 1) ans.push_back(key);
        }

        return ans;
    }
};