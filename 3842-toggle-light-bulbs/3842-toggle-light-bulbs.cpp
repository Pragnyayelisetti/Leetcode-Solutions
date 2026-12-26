class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>res;
        map<int,int>freq;
        for(int b:bulbs) freq[b]++;
        for(auto it:freq){
            if(it.second%2==1) res.push_back(it.first);
        }
        return res;
    }
};