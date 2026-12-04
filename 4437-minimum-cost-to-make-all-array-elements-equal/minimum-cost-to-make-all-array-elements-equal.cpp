class Solution {
public:
    long long minCost(vector<int>& nums) {

        long long res=LONG_MAX;
        
        int n=nums.size();
       vector<long long int>pref(n,0);
       for(int i=1;i<n-1;i++){
        if(nums[i]!=nums[i-1]){
            pref[i]=1LL*i*nums[i];
        }
        else{
            pref[i]=pref[i-1];
        }
       }
       vector<long long int>suff(n,0);
       for(int i=n-2;i>0;i--){
        if(nums[i]!=nums[i+1]){
            suff[i]=1LL*(n-i-1)*nums[i];
        }
        else{
            suff[i]=suff[i+1];
        }
       }
    //    long long int res=INT_MAX;
       for(int i=1;i<n-1;i++){
        res=min(res,1LL*pref[i]+suff[i]);
       }
       return res;

        
    }
};