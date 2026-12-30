class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {

       
        int n=nums.size();
        long long ans=0;
        long long int cnt=1;
        int prev=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]==prev){
                cnt++;
            }
            else{

                long long val=(cnt*(cnt+1))/2;
                ans+=val;
                prev=nums[i];
                cnt=1;

            }

           
        }
        ans+=(cnt*(cnt+1))/2;
       
        return ans;      
    }
};