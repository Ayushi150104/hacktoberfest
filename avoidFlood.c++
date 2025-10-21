class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
        vector<int> result(n, 1);   
        unordered_map<int, int> full; 
        set<int> dryDays;          
        for (int i = 0; i < n; ++i) {
            int lake = rains[i];
            if (lake == 0) {
                dryDays.insert(i);
            } 
            else {
                result[i] = -1;
                if (full.find(lake) != full.end()) {
                    auto it = dryDays.lower_bound(full[lake]);
                    if (it == dryDays.end()) {
                        return {};
                    }
                    result[*it] = lake;
                    dryDays.erase(it);
                }

                full[lake] = i; 
            }
        }
        return result;
    }
};
