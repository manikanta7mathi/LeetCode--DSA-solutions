class Solution {
    bool isPrime(int x)
    {
        if(x < 2) return false;
        for(int i = 2; i*i <= x; i++)
        {
            if(x % i == 0) return false;
        }
        return true;
    }
public:
    int mostFrequentPrime(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        
        int dx[8] = {1,1,0,-1,-1,-1,0,1};
        int dy[8] = {0,-1,-1,-1,0,1,1,1};

        unordered_map<int,int>freq;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                for(int dir=0;dir<8;dir++)
                {
                    int x = i, y = j, num = 0;
                    while(x >= 0 && x < m && y >= 0 && y < n)
                    {
                        num = num * 10 + mat[x][y];
                        if(num > 10 && isPrime(num))
                        {
                            freq[num]++;
                        }
                        x += dx[dir];
                        y += dy[dir];
                    }
                }
            }
        }
        int ans = -1, maxFreq = 0;
        for(auto &p  :freq)
        {
            if(p.second > maxFreq || (p.second == maxFreq && p.first > ans))
            {
                ans = p.first;
                maxFreq = p.second;
            }
        }
        return ans;
    }
};