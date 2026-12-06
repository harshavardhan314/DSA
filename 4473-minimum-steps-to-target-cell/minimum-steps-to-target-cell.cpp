class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>res(n,vector<int>(m,INT_MAX));
        vector<vector<pair<int,int>>>dir(16);
        vector<pair<int,int>>d={{-1,0},{0,1},{1,0},{0,-1}};
        vector<vector<char>>direction(16);
        vector<char>ch={'U','R','D','L'};
        for(int i=1;i<=15;i++){
            for(int j=0;j<4;j++){
                if(i&(1LL<<j)){
                    dir[i].push_back(d[j]);
                    direction[i].push_back(ch[j]);
                }
            }
        }
        using T=pair<int,pair<int,int>>;
        queue<T>q;
        for(int i=0;i<m;i++){
            int val=grid[0][i];
            for(auto it:direction[val]){
                if(it=='U'){
                    q.push({0,{i,1}});
                    res[0][i]=1;
                    break;
                }
            }
           
        }

        for(int i=0;i<m;i++){
            int val=grid[n-1][i];
            for(auto it:direction[val]){
                if(it=='D'){
                    q.push({n-1,{i,1}});
                    res[n-1][i]=1;
                   
                }
            }
           
        }

        for(int i=0;i<n;i++){
            int val=grid[i][0];
            for(auto it:direction[val]){
                if(it=='L'){
                    q.push({i,{0,1}});
                    res[i][0]=1;
                    
                }
            }
        }
        for(int i=0;i<n;i++){
            int val=grid[i][m-1];
            for(auto it:direction[val]){
                if(it=='R'){
                    q.push({i,{m-1,1}});
                  res[i][m-1]=1;
                }
            }
        }
      
       
        
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second.first;
            int d=q.front().second.second;
            int val=grid[r][c];
            q.pop();
            if(r==target[0] && c==target[1]){
                return res[r][c];
            }
            for(auto it:dir[val]){
                int nr=r+it.first;
                int nc=c+it.second;
                if(nr>=0 && nr<n && nc>=0 && nc<m){
                if(d+1<res[nr][nc]){
                    res[nr][nc]=d+1;
                    q.push({nr,{nc,d+1}});
                }
                }

            }
        }
        return -1;
        
    }
};