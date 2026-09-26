class RideSharingSystem {
    queue <int> riderQueue;
    queue <int> driverQueue;
    unordered_set <int> activeDrivers;
    unordered_set <int> activeRiders;
public:
    RideSharingSystem() {
        
    }
    
    void addRider(int riderId) {
        riderQueue.push(riderId);
        activeRiders.insert(riderId);
    }
    
    void addDriver(int driverId) {
        driverQueue.push(driverId);
        activeDrivers.insert(driverId);
    }
    
    vector<int> matchDriverWithRider() {

        while(!riderQueue.empty() && activeRiders.find(riderQueue.front()) == activeRiders.end())
        {
            riderQueue.pop();
        }
        
        while(!driverQueue.empty() && activeDrivers.find(driverQueue.front()) == activeDrivers.end())
        {
            driverQueue.pop();
        }

        if(riderQueue.empty() || driverQueue.empty())
        {
            return {-1, -1};
        }
        int rId = riderQueue.front();
        riderQueue.pop();
        activeRiders.erase(rId);

        int dId = driverQueue.front();
        driverQueue.pop();
        activeDrivers.erase(dId);

        return {dId, rId};
    }
    
    void cancelRider(int riderId) {
        if(activeRiders.find(riderId) != activeRiders.end())
        {
            activeRiders.erase(riderId);
        }
    }
};

/**
 * Your RideSharingSystem object will be instantiated and called as such:
 * RideSharingSystem* obj = new RideSharingSystem();
 * obj->addRider(riderId);
 * obj->addDriver(driverId);
 * vector<int> param_3 = obj->matchDriverWithRider();
 * obj->cancelRider(riderId);
 */