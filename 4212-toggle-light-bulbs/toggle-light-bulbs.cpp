class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>st;
        for(int &bulb : bulbs){
            if(st.find(bulb) != st.end()){
                st.erase(bulb);
                continue;
            }
            st.insert(bulb);
        }
        vector<int>result;
        for(auto &bulb : st){
            result.push_back(bulb);
        }
        sort(begin(result),end(result));
        return result;
    }
};