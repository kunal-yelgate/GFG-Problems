
class Solution {
public:
    int closestNumber(int n, int m) {

        long long d = abs((long long)m);

        // Find lower and upper multiples
        long long q = n / d;

        if (n < 0 && n % d != 0) {
            q--;
        }

        long long lower = q * d;
        long long upper = lower + d;

        // Compare distances
        long long dist1 = abs((long long)n - lower);
        long long dist2 = abs((long long)n - upper);

        if (dist1 < dist2)
            return lower;

        if (dist2 < dist1)
            return upper;

        // If equal, choose greater absolute value
        return (abs(lower) > abs(upper)) ? lower : upper;
    }
};
