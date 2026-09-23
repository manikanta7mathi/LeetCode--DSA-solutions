class RandomizedSet {
public:
    unordered_set<int> st;
    RandomizedSet() {

    }
    
    bool insert(int val) {
        if(st.empty())
        {
            st.insert(val);
            return true;
        }
        else if(st.find(val) == st.end())
        {
            st.insert(val);
            return true;
        }
        else
        {
            return false;
        }
    }
    
    bool remove(int val) {
        if(st.empty())
        {
            return false;
        }
        else if(st.find(val) != st.end())
        {
            st.erase(val);
            return true;
        }
        else
        {
            return false;
        }
    }
    
    int getRandom() {
        auto it = st.begin(); // it points to 1st element
        // advance(it, 2) -> it moves 2 steps, means it is pointing to 3rd element
        advance(it, rand() % st.size()); // it is pointing to random element
        return *it; // *(pointr to random element)
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */