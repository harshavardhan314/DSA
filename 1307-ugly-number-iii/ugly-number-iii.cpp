class Solution {
public:
    int nthUglyNumber(long long int n, long long int a, long long int b, long long int c) {

        long long int ab=lcm(a,b);
        long long int bc=lcm(b,c);
        long long int ac=lcm(a,c);
        long long int abc=lcm(ab,c);

        auto check = [&](long long x){
            return x/a+x/b+x/c-x/ab-x/bc-x/ac+x/abc;
        };

        long long int l=1;
        long long int h=2e9;
        long long ans=h;
        while(l<=h){
            long long mid=(l+h)/2;
            if(check(mid)>=n){
                ans=mid;
                h=mid-1;
            }
            else{
                l=mid+1;
            }

        }
        return ans;
        
    }
};