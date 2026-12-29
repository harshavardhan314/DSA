class Solution {
public:
    int maxLevel(int x, int f, int s, int t) {
        while(t>0){

            if(x<70){
                if(t>=f){
                t-=f;
                x++;}
                else{
                    x=min(x,100);
                return x;
                }
            }
            else{
                if(t>=s){t-=s;x++;}
                else {x=min(x,100);return x;}
            }
             
        }
        x=min(x,100);
        return x;
       
    }
};