class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> ans;
        for(string i:arr)
            ans[i]++;
            int count=0;
            for(string i:arr)
            {
            
                if(ans[i]==1)
                count++;
                if(count==k)
                return i;
            }
            return "";
            
                
            }
};