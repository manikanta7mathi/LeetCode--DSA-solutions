class Solution {
public:
    bool isReachable(int targetX, int targetY) {
        int common = gcd(targetX, targetY);
        return (common & (common - 1)) == 0;
    }
};