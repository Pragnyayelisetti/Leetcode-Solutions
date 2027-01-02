class Solution {
public:
    int secondHighest(string s) {
        vector<int>arr;
        int f=0;
        for(char ch:s){
            if(ch>='0' && ch<='9'){
                f=1;
                arr.push_back(ch-'0');
            }
        }
        if(f==0) return -1;
        int max1=*max_element(arr.begin(),arr.end());
        for(int i=0; i<arr.size(); i++){
            if(arr[i]==max1){
                arr[i]=-1;
            }
        }
        int max2=*max_element(arr.begin(),arr.end());
        return max2;
    }
};