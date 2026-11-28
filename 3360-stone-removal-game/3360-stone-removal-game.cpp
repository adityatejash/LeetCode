class Solution {
public:
    int solve (int n, int x) {
        if (n >= x) return n-x;
    
        return -1;
    }
    bool canAliceWin(int n) {
        int x = 10;
        bool aliceWin = true;

        while (true) {
            n = solve(n, x);

            if (n == -1) return !aliceWin;

            x--;
            aliceWin = !aliceWin;
        }

        return aliceWin;
    }
};