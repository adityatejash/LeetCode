class Solution {
public:
    double myPow(double x, int n) {
        if (n == 0) return 1.0;

        long long power = abs((long long)n);
        double res = pow(x, power);

        if (n < 0) return 1 / res;

        return res;
    }
};