class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int size=bulbs.size(),p1=0,p2=1;
        vector<int> ans;
        sort(bulbs.begin(),bulbs.end());
        ans.push_back(bulbs[0]);
        for(int i=1;i<size;i++)
        {
            if(p1>=0&&ans[p1]==bulbs[p2])
            {
                ans.pop_back();
                p2++;
                p1--;
            }
            else
            {
                ans.push_back(bulbs[p2]);
                p1++;
                p2++;
            }
            }
       return ans ;
    }
    
};