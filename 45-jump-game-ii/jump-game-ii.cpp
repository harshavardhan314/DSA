class Solution {
public:
    int jump(vector<int>& s) {
        int n=s.size();
        //if (n==1)return 0;
        int l=0,r=0,j=0;
        while(r<n-1){
            int md=0;
            for(int i=l;i<=r;i++){
                md=max(md,i+s[i]);
            }
            j++;
            l=r+1;
            r=md;
        }
        return j;
        
        
    }
};