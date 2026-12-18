class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        for(int i=0; i<nums.size(); i++){
            int sum=0;
            while(nums[i]){
                int rem=nums[i]%10;
                sum+=rem;
                nums[i]=nums[i]/10;
            }
            nums[i]=sum;
        }
        //for(int i=0; i<nums.size(); i++) cout<<nums[i]<<" ";
        unordered_map<int,int>freq;
        long long ans=0;
        for(int j=d; j<nums.size(); j++){
            int idx=j-d;
            freq[nums[idx]]++;
            int curr=nums[j];
            ans+=freq[curr];
        }
        return ans;
        return 0;
    }
};