class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<double> merged_array;
        
        for (int i=0; i<nums1.size(); i++){
            merged_array.push_back(nums1[i]);
        }
        for (int i=0; i<nums2.size(); i++){
            merged_array.push_back(nums2[i]);
        }

        sort(merged_array.begin(), merged_array.end());

        if (merged_array.size()%2 == 0){
            return (merged_array[merged_array.size() / 2] + merged_array[(merged_array.size() -1) / 2]) / 2.0 ;
        } else {
            return merged_array[merged_array.size() / 2];
        }
    }
};