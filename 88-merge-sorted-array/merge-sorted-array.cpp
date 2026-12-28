class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p1=0,p2=0;
        for(int i=0;i<n;i++)
        nums1.pop_back();
        while(p1<m&&p2<n)
        {
            if(nums1[p1]>=nums2[p2])
            {
                nums1.insert(nums1.begin()+p1,nums2[p2]);
                p2++;
                p1++;
                m++;
            }
            else
            {
              p1++;
            }
            
            
        }
           while(p2<n)
        {nums1.push_back(nums2[p2]);
         p2++;
        }
    }
    
};