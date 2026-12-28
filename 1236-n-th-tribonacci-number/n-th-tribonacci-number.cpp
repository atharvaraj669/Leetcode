class Solution {
public:
    int tribonacci(int n) {
        int f=0,s=1,t=1,sum=0;
        if(n==0)
        return 0;
        if(n==1)
        return 1;
        if(n==2)
        return 1;
        for(int i=0;i<n-2;i++)
        {sum=f+s+t;
        f=s;
        s=t;
        t=sum;
        }
    return sum;
    }
};