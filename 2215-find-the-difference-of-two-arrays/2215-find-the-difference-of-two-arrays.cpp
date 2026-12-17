class Solution {
public:
    vector<int> solve (vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s(nums2.begin(), nums2.end());
        unordered_set<int> temp;

        for (int n : nums1) {
            if (!s.count(n)) {
                temp.insert(n);
            }
        }

        vector<int> ans (temp.begin(), temp.end());

        return ans;
    }
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;

        ans.push_back(solve(nums1, nums2));
        ans.push_back(solve(nums2, nums1));

        return ans;
    }
};