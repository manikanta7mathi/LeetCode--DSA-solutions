class Solution {
public:
    int reachNumber(int target) {
        target = abs(target);
        long long n = 1;
        while(!(target <= n*(n+1)/2 && (target & 1) == ((n* (n+1)/2) & 1))) n++;
        return n;
    }
};