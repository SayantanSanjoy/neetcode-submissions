class Solution {
public:
    bool backtrack(vector<int>&nums,vector<int>&sides,int i,int k,int target){
        if(i==nums.size()) return true;
        for(int j=0;j<k;j++){
            if(sides[j]+nums[i]<=target){
                sides[j]+=nums[i];
                if(backtrack(nums,sides,i+1,k,target)){
                    return true;
                }
                sides[j]-=nums[i];
            }
            if(sides[j]==0) break;
        }
        return false;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        sort(nums.rbegin(),nums.rend());
        vector<int>sides(k,0);
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        if(sum%k!=0)return false;
        int target=sum/k;

        if(nums[0]>target)return false;

        if(backtrack(nums,sides,0,k,target)) return true;
        return false;
    }
};