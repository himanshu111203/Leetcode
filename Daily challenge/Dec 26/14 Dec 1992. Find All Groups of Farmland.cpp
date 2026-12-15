class Solution {
public:
    int n,m;
    int row[4]={0,0,1,-1};
    int col[4]={1,-1,0,0};
    bool valid(int i,int j){
        return i>=0 && i<n && j>=0 && j<m;
    }
    void solve(int i,int j,int &r2,int &c2,vector<vector<int>>&land){
        land[i][j]=0;
        r2=max(i,r2);
        c2=max(j,c2);
        for(int k=0;k<4;k++){
            int ni=i+row[k],nj=j+col[k];
            if(valid(ni,nj) && land[ni][nj]==1)
            solve(ni,nj,r2,c2,land);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size(),m=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r1=i,c1=j,r2=-1,c2=-1;
                    solve(i,j,r2,c2,land);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};
