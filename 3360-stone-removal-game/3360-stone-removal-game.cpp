class Solution {
public:
    bool canAliceWin(int n) {
        if(n < 10) return false;
        n -= 10;
        bool alice = false;
        int remove = 9;
        while(n >= remove)
        {
            n -= remove;
            remove--;
            alice = !alice;
            if(remove == 0) break;
        }
        return !alice;
    }
};