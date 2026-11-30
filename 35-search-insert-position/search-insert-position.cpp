class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s=0;
        int len=nums.size();
        int e=len-1;
        int mid=(s+e)/2;
        int index;
        if(len==1)
        {
            if(nums[0]<target)
            return 1;
            else
            return 0;
        }
        if(target<nums[0])
        {
            return 0;
        }
        while(s<=e)
        {
            mid=(s+e)/2;
            if(nums[mid]==target)
            return mid;
            if(nums[mid]<target)
               { 
                
                index=mid+1;
                s=mid+1;
                if(e<s)
                {
                    return e+1;
                }
                
               }
            if(nums[mid]>target)
             {
                index=mid-1;
                e=mid-1;
                if(e<s)
                {
                    return e+1;
                }
        
        }}
       return index;
    }
};