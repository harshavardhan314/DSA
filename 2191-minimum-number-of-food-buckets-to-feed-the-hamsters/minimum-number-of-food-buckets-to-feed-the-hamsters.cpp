class Solution {
public:
    int minimumBuckets(string h) {
        int res=0;
        int n=h.size();
        for(int i=0;i<n-1;i++){
            if(h[i]=='H')
            {
                if(i-1>=0 && h[i-1]=='F')continue;
                if(h[i+1]=='.'){
                h[i+1]='F';
                res++;}
            }
        }
        for(int i=n-1;i>0;i--){
            if(h[i]=='H'){
               if(i+1<n && h[i+1]=='F')continue;
               if(h[i-1]=='.'){
                h[i-1]='F';
                res++;
               }
            }
        }
        
        for(int i=0;i<n;i++){
            if(h[i]=='H'){
                bool have=false;
                if(i+1<n && h[i+1]=='F')have=true;
                if(i-1>=0 && h[i-1]=='F')have=true;
                if(!have)return -1;
            }
        }
        return res;
    }
};