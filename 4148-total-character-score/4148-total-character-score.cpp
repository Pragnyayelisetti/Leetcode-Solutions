class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<int,int>freq;
        for(char w:word) freq[w]++;
        int cnt=0;
        for(int i=0; i<chars.size(); i++){
            if(freq[chars[i]]>0) cnt+=min(limits[i], freq[chars[i]]);
        }
        return cnt;
    }
};