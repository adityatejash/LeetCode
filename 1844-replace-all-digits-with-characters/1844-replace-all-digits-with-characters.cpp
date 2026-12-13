class Solution {
public:
    char shift (char& a, char& b) {
        return 'a' + ((a - 'a' + b - '0') % 26);
    }

    string replaceDigits(string s) {
        for (int i=1; i<s.size(); i+=2) {
            s[i] = shift(s[i-1], s[i]);
        }
        
        return s;
    }

};