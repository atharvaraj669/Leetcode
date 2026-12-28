class Solution {
public:
    int climbStairs(int n) {
        int f=1,s=2,sum=0;
        if(n==1)
        return f;
        if(n==2)
        return s;
        for(int i=0;i<n-2;i++)
        {sum=f+s;
        f=s;
        s=sum;
    }
    return sum;
    }
};