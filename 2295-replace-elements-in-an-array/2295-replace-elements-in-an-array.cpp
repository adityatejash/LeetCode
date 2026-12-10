class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map <int, int> mp;
        for (int i=0; i<n; i++) {
            mp[nums[i]] = i;
        }

        for (auto& op : operations) {
            int a = op[0];
            int b = op[1];

            if (mp.count(a)) {
                int ind = mp[a];

                nums[ind] = b;
                
                mp.erase(a);
                mp[b] = ind;   
            }
        }

        return nums;
    }
};