class Solution {
public:
    bool backtrack(vector<int>&side, vector<int>&matchsticks,int i,int target){
        if(i==matchsticks.size()) return true;

        for(int j=0;j<4;j++){
            if(side[j]+matchsticks[i]<=target){
                side[j]+=matchsticks[i];
                if(backtrack(side,matchsticks,i+1,target)){
                    return true;
                }
                side[j]-=matchsticks[i];
            }
        }
        return false;

    }
    bool makesquare(vector<int>& matchsticks) {
        int n=matchsticks.size();
        if(n<4)return false;

        vector<int>side(4,0);
        int su=0;
        for(int i=0;i<n;i++){
            su+=matchsticks[i];
        }
        if(su%4!=0) return false;
        int target=su/4;

        if(backtrack(side,matchsticks,0,target)){
            return true;
        }
        return false;
    }
};