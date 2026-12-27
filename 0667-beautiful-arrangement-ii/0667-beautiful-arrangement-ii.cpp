class Solution {
public:
    vector<int> constructArray(int n, int k) {
        vector<int>arr;
        for(int i=1; i<=n; i++) arr.push_back(i);
        //1 2 3 4
        //2 1 3 4
        //2 3 1 4
        // for(int i=0; i<n-1 and k>1; i++){
        //     swap(arr[i],arr[i+1]);
        //     k--;
        // }
        int i=0;
        int j=arr.size()-1;
        vector<int>a;
        int f=0;
        while(k){
            a.push_back(arr[i]);
            i++;
            k--;
            if(k>0){
                a.push_back(arr[j]);
                j--;
                k--;
            }
            else f=1;
        }
        if(f==1) for(int x=i; x<=j; x++) a.push_back(arr[x]);
        else{
            for(int x=j; x>=i; x--) a.push_back(arr[x]);
        }
        return a;
    }
};