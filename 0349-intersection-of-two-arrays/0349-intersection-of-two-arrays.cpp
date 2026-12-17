class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        queue<int> q (nums1.begin(), nums1.end());
        unordered_multiset<int> s (nums2.begin(), nums2.end());

        unordered_set<int> temp;
        while (!q.empty()) {
            int element = q.front();
            q.pop();

            if (s.count(element)) {
                temp.insert(element);
                s.erase(element);
            }
        }

        vector<int> ans(temp.begin(), temp.end());

        return ans;
    }
};