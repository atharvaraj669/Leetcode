#include <bits/stdc++.h>
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int a = 0;
        int b = a+1;
        int l = nums.size();
        int c = l-1; 
         
        vector<vector<int>> res;
        while (a<(l-2)&&nums[a] <= 0) {
            b=a+1;
            c=l-1;
            if(a!=0&&nums[a]==nums[a-1])
             {
               a++;
               continue;
             } 
              
            while (b < c) {
                int sum = nums[a]+nums[b]+nums[c];
                if (sum == 0) {
                    if(c<(l-1)&&nums[c]==nums[c+1]&&nums[b]==nums[b-1])
                        {
                            c--;
                            b++;
                            continue;
                        }
                    
                    res.push_back({nums[a],nums[b],nums[c]});                                     
                    b++;
                    c--;
                }
                else if (sum < 0) {
                    b++;
                }
                else  {
                    c--;
                }
            }
            a++;
        }
        return res;
    }
};