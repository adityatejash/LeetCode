class Solution {
public:
    bool binarySearch (const vector<int>& v, int target) {
        int i = 0;
        int j = v.size() - 1;

        while (i <= j) {
            int mid = i + (j - i) / 2;

            if (v[mid] == target) {
                return true;
            } else if (v[mid] > target) {
                j = mid - 1;
            } else {
                i = mid + 1;
            }
        }

        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for (vector<int>& v : matrix) {
            if (binarySearch(v, target)) return true;
        }

        return false;
    }
};