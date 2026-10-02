class Solution {
public:
    int minQueenMoves(vector<int>& source, vector<int>& target) {
        bool sameX = source[0] == target[0];
        bool sameY = source[1] == target[1];

        if(sameX && sameY) return 0;
        if(sameX || sameY) return 1;
        if(abs(source[0] - target[0]) == abs(source[1] - target[1])) return 1;
        return 2;
    }
};