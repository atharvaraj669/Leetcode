class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int len=nums.size();
        int a=0,b=0;
        for(int i=0;i<len;i++)
        {
            int num=abs(nums[i]);
            if(num>a)
            {
                b=a;
                a=num;        
            }
            else if(num>b)
            b=num;
        }
        long long ans=100000;
        ans*=a;
        ans*=b;
        return ans;
        
        
        
    }
};