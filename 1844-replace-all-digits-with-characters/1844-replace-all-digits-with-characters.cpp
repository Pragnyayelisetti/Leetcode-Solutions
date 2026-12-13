class Solution {
public:
    char shift(char ch , int a){
        return ch+a;
    }
    string replaceDigits(string s) {
        string res;
        for(int i=0; i<s.size(); i++){
            if(i%2==0){
                res.push_back(s[i]);
            }
            else{
                int a = s[i]-'0';
                res.push_back(shift(s[i-1] , a));
            }
        }
        return res;
    }
};