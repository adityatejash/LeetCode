class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string newS = "";

        for (string word : words) {
            newS += word;

            if (newS.size() > s.size()) return false;

            if (s.substr(0, newS.size()) != newS) return false;

            if (newS == s) return true;
        }

        return false;
    }
};