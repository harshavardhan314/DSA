class Solution {
public:
    vector<int> arrayChange(vector<int>& s, vector<vector<int>>& p) {
        int n=s.size();
        int m=p.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]=i;
        }
        vector<int>v;
        for(int i=0;i<m;i++){
            if(mp.find(p[i][0])!=mp.end()){
                s[mp[p[i][0]]]=p[i][1];
                mp[p[i][1]]=mp[p[i][0]];
                
            }
            

        }
        return s;
        
    }
};