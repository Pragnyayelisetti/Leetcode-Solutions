class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>freq;
        for(int i=0; i<edges.size(); i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;
        }
        int maxi=0;
        int ans=0;
        for(auto it:freq){
            if(maxi<it.second){
                maxi=it.second;
                ans=it.first;
            }
        }
        return ans;
    }
};