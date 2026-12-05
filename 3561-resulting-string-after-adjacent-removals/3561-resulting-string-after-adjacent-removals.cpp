class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0; i<s.size(); i++){
            if(!st.empty()){
                int ans=st.top()-'a';
                int cnt=ans-(s[i]-'a');
                if(cnt==1 || cnt==-1 || cnt==25 || cnt==-25){
                    st.pop();
                }
                else st.push(s[i]);
            }
            else st.push(s[i]);
        }
        string str="";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(), str.end());
        return str;
    }
};