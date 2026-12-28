class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> far(n, -1);
        for(int i = 0; i < n; i++)
        {
            int v = lights[i];
            if(v == 0) continue;
            int l = max(0, i-v);
            int r = min(n-1, i+v);
            far[l] = max(far[i], r);
        }

        int countExtra = 0;
        int reach = -1;
        for(int p = 0; p < n; p++)
        {
            reach = max(reach, far[p]);
            if(reach < p)
            {
                countExtra++;
                reach = p+2;
            }
        }
        return countExtra;
    }
};
