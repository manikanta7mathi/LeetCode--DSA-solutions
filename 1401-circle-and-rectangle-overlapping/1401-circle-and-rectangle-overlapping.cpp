class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int Xclose = max(x1, min(x2, xCenter));
        int Yclose = max(y1, min(y2, yCenter));
        int x = abs(Xclose - xCenter);
        int y = abs(Yclose - yCenter);
        return (long long)x*x + (long long)y*y <= (long long)radius*radius;
    }
};