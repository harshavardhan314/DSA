
int find_val(string &s, char ch1, char ch2) {
    int n = s.size();

    

    vector<int>total_freq(26,0),curr_freq(26,0);
    for(int i=0;i<n;i++){
        if(s[i]>=ch1 && s[i]<=ch2)
        total_freq[s[i]-'a']++;
    }
    int suff=0;
    int pref=0;
    
    for(int i=0;i<26;i++){
        if(total_freq[i]>0){
            suff++;
        }
    }
    for(int i=0;i<n;i++){
        if(s[i]>=ch1 && s[i]<=ch2){
            if(curr_freq[s[i]-'a']==0) pref++;
            curr_freq[s[i]-'a']++;

            if(total_freq[s[i]-'a']-curr_freq[s[i]-'a']==0)suff--;

           

        }
         if(pref==suff)return i;
    }
    return -1;


    
}


class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& q) {
        vector<vector<int>>ans(26,vector<int>(26,-1));
        int n=s.size();

        for(char ch1='a';ch1<='z';ch1++){
            for(char ch2='a';ch2<='z';ch2++){
                int i=ch1-'a';
                int j=ch2-'a';
                ans[i][j]=find_val(s,ch1,ch2);
            }
        }
        vector<int>res;
        for(int i=0;i<q.size();i++){
            int val1=q[i][0]-'a';
            int val2=q[i][1]-'a';
            res.push_back(ans[val1][val2]);
        }
        return res;
        
        
    }
};