class MovieRentingSystem {
    unordered_map<long long, int> priceMap;
    unordered_map<int, set<pair<int, int>>> availableByMovie;

    set<tuple<int, int, int>> rentedSet;

    long long key(int shop, int movie)
    {
        return ((long long)shop << 32) | (unsigned int)movie;
    }

public:
    MovieRentingSystem(int n, vector<vector<int>>& entries) {
        for (auto& e : entries) 
        {
            int shop = e[0], movie = e[1], price = e[2];
            priceMap[key(shop, movie)] = price;
            availableByMovie[movie].insert({price, shop});
        }
    }
    
    vector<int> search(int movie) {
        vector<int> res;
        if (!availableByMovie.count(movie)) return res;
        
        for (auto& [price, shop] : availableByMovie[movie]) 
        {
            res.push_back(shop);
            if (res.size() == 5) break;
        }
        return res;
    }
    
    void rent(int shop, int movie) {
        int price = priceMap[key(shop, movie)];
        availableByMovie[movie].erase({price, shop});
        rentedSet.insert({price, shop, movie});
    }
    
    void drop(int shop, int movie) {
        int price = priceMap[key(shop, movie)];
        rentedSet.erase({price, shop, movie});
        availableByMovie[movie].insert({price, shop});
    }
    
    vector<vector<int>> report() {
        vector<vector<int>> res;
        for (auto& [price, shop, movie] : rentedSet) {
            res.push_back({shop, movie});
            if (res.size() == 5) break;
        }
        return res;
    }
};

/**
 * Your MovieRentingSystem object will be instantiated and called as such:
 * MovieRentingSystem* obj = new MovieRentingSystem(n, entries);
 * vector<int> param_1 = obj->search(movie);
 * obj->rent(shop,movie);
 * obj->drop(shop,movie);
 * vector<vector<int>> param_4 = obj->report();
 */