class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& r) {

        vector<vector<pair<int,int>>>adj(n);
        for(auto it:edges){
            adj[it[0]].push_back({it[1],it[2]});
        }
        vector<long long >res(n,-1);
        vector<int>cnt(n,0);
        using s=pair<long long int,long long int>;
        priority_queue<s,vector<s>,greater<s>>pq;
        for(auto [neigh,delay]:adj[0]){
            pq.push({delay,neigh});
        }
        res[0]=0;
        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int node=it.second;
            long long int t=it.first;
            if(res[node]!=-1)continue;
            cnt[node]++;
            if(cnt[node]<r[node])continue;
            res[node]=t;
            for(auto[neigh,delay]:adj[node]){
                pq.push({t+delay,neigh});
            }

        }
        return res;
        
    }
};