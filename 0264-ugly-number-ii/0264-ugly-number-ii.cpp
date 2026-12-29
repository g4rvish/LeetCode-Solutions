class Solution {
public:
    bool uglyNumber(int n){
        if(n==0)return false;
        while(n%5==0)n/=5;
        while(n%3==0)n/=3;
        while(n%2==0)n/=2;
        return n==1;
    }
    int nthUglyNumber(int n) {
        vector<long long> ans(n);
        int i2=0,i3=0,i5=0;
        ans[0]=1;
        for(int i=1;i<n;i++){
            long long a=2*ans[i2];
            long long b=3*ans[i3];
            long long c=5*ans[i5];
            int idx=min({a,b,c});
            ans[i]=idx;
            cout<<ans[i]<<" ";
            if(idx==a)i2++;
            if(idx==b)i3++;
            if(idx==c) i5++;
        }   
        return ans[n-1];
    }
};