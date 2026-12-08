class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long >pre(n),suff(n);
        pre[0]=nums[0];
    
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        long long int max_val=LONG_MAX;
        int idx=-1;
        for(int i=0;i<n-1;i++){
            long long int val=pre[i]/(i+1);
            long long int rem=(pre[n-1]-pre[i])/(n-i-1);
            long long int diff=abs(val-rem);
            if(diff<max_val){
                max_val=diff;
                idx=i;
            }

        }
        if(pre[n-1]/n<max_val){
            max_val=pre[n-1]/n;
            idx=n-1;
        }
        return idx;
        
    }
};