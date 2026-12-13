class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int len=nums.size();
        for(int i =0;i<len;i++)
        nums[i]=abs(nums[i]);
        sort(nums.begin(),nums.end());
        long long ans=100000;
        ans*=nums[len-1]; 
        ans*=nums[len-2];
        return ans;
        
    }
};