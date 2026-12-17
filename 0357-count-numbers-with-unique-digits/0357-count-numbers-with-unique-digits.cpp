class Solution {
public:
    vector<int> v = {
        1,
        9,
        9*9,
        9*9*8,
        9*9*8*7,
        9*9*8*7*6,
        9*9*8*7*6*5,
        9*9*8*7*6*5*4,
        9*9*8*7*6*5*4*3
    };

    vector<int> prefix = vector<int>(9, 0);

    Solution (){
        prefix[0] = v[0];

        for (int i=1; i<v.size(); i++) {
            prefix[i] = v[i] + prefix[i-1];
        }
    }

    int countNumbersWithUniqueDigits(int n) {
        return prefix[n];
    }
};