
const int M = 10000002;
vector<bool> isPrime(M + 1, true);

void sieve() {
    static bool done = false;

    if(done) return;

    isPrime[0] = false;
    isPrime[1] = false;

    for(int i = 2; i * i <= M; i++) {
        if(isPrime[i]) {
            for(int j = i * i; j <= M; j += i) {
                isPrime[j] = false;
            }
        }
    }

    done = true;
}

int rec(int idx,int prev_idx,vector<int>&nums,vector<vector<int>>&dp){

    int n=nums.size();
    if(idx>=n)return 0;

    if( dp[idx][prev_idx+1]!=-1)return dp[idx][prev_idx+1];

    int pick=0,not_pick=0;
    if(prev_idx==-1){
        pick =1+rec(idx+1,idx,nums,dp);
        not_pick =rec(idx+1,prev_idx,nums,dp);
    }
    else{
        int diff=abs(nums[prev_idx]-nums[idx]);
        if(isPrime[diff]){
            pick=1+rec(idx+1,idx,nums,dp);
        }
        not_pick=rec(idx+1,prev_idx,nums,dp);
    }
    return dp[idx][prev_idx+1]=max(pick,not_pick);
}


class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {

        int n=nums.size();
        vector<vector<int>>dp(n+2,vector<int>(n+2,-1));
        int ans=0;
        sieve();
        return rec(0,-1,nums,dp);

        
    }
};