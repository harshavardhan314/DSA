class Solution {
public:
    long long findPermutationDifference(string s, string t) {

       map<char,stack<int>>mp1;
       map<char,stack<int>>mp2;
       int n=s.size();
       for(int i=n-1;i>=0;i--){
        mp1[s[i]].push(i);
        mp2[t[i]].push(i);
       }
       long long int ans=0;
       for(char ch='a';ch<='z';ch++){
        if(mp1.size()>0){
            stack<int>temp1=mp1[ch];
            stack<int>temp2=mp2[ch];
            while(temp1.size()>0){
                int t1=temp1.top();
                int t2=temp2.top();
                ans+=abs(t2-t1);
                if(temp1.size()>0){
                temp1.pop();
                temp2.pop();}
            }
        }
       }
       return ans;



        
    }
};