class Solution {
public:

    int n,m;
    vector<vector<int>>ans;

    vector<vector<int>>dir={{1,0},{0,1},{-1,0},{0,-1}};

    void dfs(int i,int j,int &last_i,int &last_j,vector<vector<int>>& land){
        land[i][j]=0;

        last_i=max(last_i,i);
        last_j=max(last_j,j);
        for(auto &it:dir){
            int new_i=i+it[0];
            int new_j=j+it[1];
            if(new_i>=0 && new_i<n && new_j>=0 && new_j<m && land[new_i][new_j]==1){
                dfs(new_i,new_j,last_i,last_j,land);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size();
        m=land[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int last_i=i;
                    int last_j=j;
                    dfs(i,j,last_i,last_j,land);
                    ans.push_back({i,j,last_i,last_j});
                }
            }
        }
        
        return ans;
    }
};