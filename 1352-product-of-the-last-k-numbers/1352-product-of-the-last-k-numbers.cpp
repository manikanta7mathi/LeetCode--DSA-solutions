class ProductOfNumbers {
    vector<int> myVec = {1};
public:
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        if(num == 0) myVec = {1};
        else myVec.push_back(myVec.back() * num);
    }
    
    int getProduct(int k) {
        int n = myVec.size();
        if(k >= n) return 0;
        return myVec[n-1] / myVec[n-k-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */