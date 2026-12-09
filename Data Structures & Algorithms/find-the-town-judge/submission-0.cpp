class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>>adj(n+1);
        int m=trust.size();

        for(int i=0;i<m;i++){
            adj[trust[i][0]].push_back(trust[i][1]);
        }
        
        for(int i=0;i<=n;i++){
            if(adj[i].empty()){
                int count=0;

                for(int j=0;j<m;j++){
                    if(trust[j][1]==i){
                        count++;
                    }
                }
                if(count==n-1){
                    return i;
                }
            }
        }
        return -1;
    }
};