class Solution {
public: 
    vector<int> dx={1,0,1,0};
    vector<int> dy={0,1,0,-1};
    void dfs(int i,int j,int n,int m,int & maxr,int &maxc,int &minr,int & minc,vector<vector<int>>& land, vector<vector<int>>&vis){
        vis[i][j]=1;
        maxr=max(maxr,i);
        minr=min(minr,i);
        maxc=max(maxc,j);
        minc=min(minc,j);
        for(int k=0;k<4;k++){
            int ni=i+dx[k];
            int nj=j+dy[k];
            if(ni>=0 && nj>=0 && ni<n && nj<m && land[ni][nj]==1 && !vis[ni][nj]){
                dfs(ni,nj,n,m,maxr,maxc,minr,minc,land,vis);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    int maxr=0;
                    int maxc=0;
                    int minr=1e9;
                    int minc=1e9;
                    dfs(i,j,n,m,maxr,maxc,minr,minc,land,vis);
                    ans.push_back({minr,minc,maxr,maxc});
                }
            }
        }
        return ans;
        
    }
};