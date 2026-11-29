class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int a=0;
        int b=1;
        int len = nums.size();
        int count=0;
        int end = nums[len-1];
        if(len==1)
        {
            return 1;
        }
        while(b<len&&nums[b]!=end)
        {
            if(nums[a]!=nums[b])
            {
                a++;
                b++;
            }
           if(nums[a]==nums[b])
            {
               for(int j=b;j<len-1;j++)
               {
                   nums[j]=nums[j+1];
               }
            }
            

        }
        int j=0;
        while(nums[j]!=end)
        {
            count++;
            j++;
        }
        return count+1;
    }
};