class Solution {
public:
    int fib(int n) {
        int f=0,s=1,sum=0;
        if(n==0)
        return 0;
        if(n==1)
        return s;
        for(int i=0;i<n-1;i++)
        {sum=f+s;
        f=s;
        s=sum;
        }
    return sum;
    }
};