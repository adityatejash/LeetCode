class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        for (int n : nums) {
            m[n]++;
        }

        vector<pair<int, int>> v (m.begin(), m.end());
        sort(v.begin(), v.end(), [](pair<int, int>& a, pair<int, int>& b){
            return a.second < b.second;
        });

        vector<int> ans;
        for (int i=v.size()-1; k>0; k--, i--) {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};