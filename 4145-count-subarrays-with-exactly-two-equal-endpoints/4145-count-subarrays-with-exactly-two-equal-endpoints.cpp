class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int start=0;
        int cnt=0;
        unordered_map<int,int>freq;
        for(int end=0; end<nums.size(); end++){
            freq[nums[end]]++;
            while(start<end and (freq[nums[start]]>=2 or end==nums.size()-1)){
                if(freq[nums[start]]>=2) cnt++;
                freq[nums[start]]--;
                if(freq[nums[start]]==0) freq.erase(nums[start]);
                start++;
            }
        }
        return cnt;
    }
};