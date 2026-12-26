class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> store(101, 0);
        vector<int> result;

        for(int i = 0; i < bulbs.size(); i++) {
            if(store[bulbs[i]] == 0) store[bulbs[i]] = 1;
            else store[bulbs[i]] = 0;
        }
        
        for(int i = 0; i <= 100; i++) if(store[i]) result.push_back(i);
        return result;
    }
};