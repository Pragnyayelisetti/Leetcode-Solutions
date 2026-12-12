class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        //sort the array
        sort(nums.begin() ,  nums.end());
        //-5 , 0 , 7
        long long a = nums[nums.size()-1];//7
        long long b = nums[nums.size()-2];//0
        //--------------------------------
        long long c = nums[0];//-5
        long long d = nums[1];//
        long long amb = a*b*1e5;
        long long cmd = c*d*1e5;
        long long amd = a*d*1e5;
        long long amc = a*c*1e5;
        if(cmd<0) cmd = -c*d*1e5;
        if(amd<0) amd = -a*d*1e5;
        if(amb<0) amb = -a*b*1e5;
        if(amc<0) amc = -a*c*1e5;
        long long maxi=max(amb , max(max(cmd , amd) , amc));
        return maxi;
    }
};