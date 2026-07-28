class NumArray {
    vector<int> bit;
    vector<int> arr;
    int n;
public:
    NumArray(vector<int>& nums) {
        n = nums.size();
        arr = nums;
        bit.assign(n+1, 0);
        for (int i = 0; i < n; i++) 
        {
            add(i+1, nums[i]);
        }
    }

    void add(int i, int delta) {
        while (i <= n) 
        {
            bit[i] += delta;
            i += i & -i;
        }
    }

    int sum(int i) 
    {
        int s = 0;
        while (i > 0) 
        {
            s += bit[i];
            i -= i & -i;
        }
        return s;
    }

    void update(int index, int val) {
        int delta = val - arr[index];
        arr[index] = val;
        add(index+1, delta);
    }

    int sumRange(int left, int right) {
        return sum(right+1) - sum(left);
    }
};
