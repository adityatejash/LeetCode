class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        unordered_map<int, int> m;
        for (int i=0; i<nums.size(); i++) {
            m[nums[i]]++;

            if (m[nums[i]] > 2) {
                continue;
            }

            nums[k++] = nums[i];
        }

        return k;
    }
};