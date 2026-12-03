long long int bin(long long int val,long long int exp,long long int mod){
    if(exp==0)return 1;
    if(exp%2){
        return (val*bin(val,exp-1,mod))%mod;
    }
    long long half=bin(val,exp/2,mod)%mod;
    return (half*half)%mod;
}
class Solution {
public:
    int countValidStrings(int n, int k) {
        
        long long int mod=1e9+7;
        long long int first=bin(25,n-k,mod);
        long long int second=bin(26,k,mod);
        long long res=(first%mod * second%mod)%mod;
        return res;
       

        
    }
};