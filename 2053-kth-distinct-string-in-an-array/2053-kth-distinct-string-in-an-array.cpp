class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        string str;
        for(string ch:arr){
            freq[ch]++;
        }
        int cnt=0;
        for(const string& ch:arr){
            if(freq[ch]==1){
                cnt++;
            }
            if(cnt==k){
                str=ch;
                break;
            }
        }
        return str;
    }
};