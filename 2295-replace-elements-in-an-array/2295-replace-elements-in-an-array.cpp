class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]]=i;
        vector<int>v=nums;
        for(int i=0;i<operations.size();i++){
            v[mp[operations[i][0]]]=operations[i][1];
            mp[operations[i][1]]=mp[operations[i][0]];
            mp.erase(operations[i][0]);
        }
        return v;
    }
};