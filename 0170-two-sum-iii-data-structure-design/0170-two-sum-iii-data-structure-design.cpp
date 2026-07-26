class TwoSum {
    unordered_map<long long, long long> counts;
public:
    TwoSum() {
        
    }
    
    void add(int number) {
        counts[(long long)number]++;
    }
    
    bool find(int value) {
        for(auto &it : counts)
        {
            long long num = it.first;
            long long cnt = it.second;
            long long target = (long long)value - num;
            if(target == num)
            {
                if(cnt > 1) return true;
            }
            else if(counts.count(target)) return true;
        }
        return false;
    }
};

/**
 * Your TwoSum object will be instantiated and called as such:
 * TwoSum* obj = new TwoSum();
 * obj->add(number);
 * bool param_2 = obj->find(value);
 */