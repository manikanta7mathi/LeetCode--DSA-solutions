class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        sort(piles.begin(), piles.end());
        int alice = 0, bob = 0;
        int n = piles.size();
        for(int i = n-1; i>= 0; i--)
        {
            if(i % 2) alice += piles[i];
            else bob += piles[i];
        }
        return alice > bob;
    }
};