class MyCalendar {
public:
    map<int,int> mp;
    MyCalendar() {
        mp.clear();
    }
    
    bool book(int startTime, int endTime) {
        if(mp.size() == 0) {
            mp[startTime] = endTime;
            return true;
        }

        auto it = mp.lower_bound(startTime);
        if(it != mp.begin()) {
            auto prev = it;
            prev--;
            if(startTime < prev->second) return false;
        }

        if(it != mp.end()) {
            auto next = it;
            if(endTime > next->first) return false;
        }

        mp[startTime] = endTime;
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */