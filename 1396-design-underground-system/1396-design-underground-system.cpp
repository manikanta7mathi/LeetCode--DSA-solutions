class UndergroundSystem {
    unordered_map<int, pair<string, int>> m;
    unordered_map<string, pair<int, int>> stats;
public:
    UndergroundSystem() {
        
    }
    
    void checkIn(int id, string stationName, int t) {
        m[id] = {stationName, t};
    }
    
    void checkOut(int id, string stationName, int t) {
        auto &[startStation, timeIn] = m[id];
        auto &[totalDuration, tripsCnt] = stats[startStation + ">" + stationName];
        totalDuration += t - timeIn;
        ++tripsCnt;
    }
    
    double getAverageTime(string startStation, string endStation) {
        auto [totalDuration, tripsCnt] = stats[startStation + ">" + endStation];
        return (double)totalDuration / tripsCnt;
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */