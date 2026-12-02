void dfs(int node,vector<vector<int>>&adj,vector<int>&val,vector<int>&vis,int cnt){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            val[it]=cnt;
            dfs(it,adj,val,vis,cnt);
        }
    }
}

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int>vis(n,0);
        vector<int>val(n,0);
        vector<vector<int>>adj(n);
        for(int i=0;i<pairs.size();i++){
            int x=pairs[i][0];
            int y=pairs[i][1];
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
              cnt++;
              val[i]=cnt;
                dfs(i,adj,val,vis,cnt);
                
            }
        }
        map<int,vector<char>>mp;
        for(int i=0;i<n;i++){
            mp[val[i]].push_back(s[i]);
        }
        for(auto &it:mp){
           sort(it.second.begin(),it.second.end());
        }
        string res=s;
        vector<int>idx(n+1,0);
        for(int i=0;i<n;i++){
            int comp=val[i];
            res[i]=mp[comp][idx[comp]];
            idx[comp]++;


        }
        return res;




        
    }
};