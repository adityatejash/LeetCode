class Solution {
public:
    bool isAdjacent(char a, char b) {
        return (
            abs(a - b) == 1 ||
            a == 'a' && b == 'z' ||
            a == 'z' && b == 'a'
        );
    }
    string resultingString(string s) {
        stack<char> st;

        for (char c : s) {
            if (!st.empty() && isAdjacent(st.top(), c)) {
                st.pop();
            } else {
                st.push(c);
            }
        }

        string ans = "";

        while (! st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse (ans.begin(), ans.end());

        return ans;
    }
};