class Solution {
public:
    bool threeFibonacciSum(int n) {
       long int n1=0,n2=1,sum=1;
        if(n==0||n==1)
        return false;
        for(int i=0;sum<=n/2;i++)
        {
            if(2*sum==n)
            return true;
            sum=n1+n2;
            n1=n2;
            n2=sum;
            
            

        }
        return false;
    }
};