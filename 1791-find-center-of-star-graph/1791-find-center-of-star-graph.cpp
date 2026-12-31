class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(auto it:edges){
            mp[it[0]]++;
            mp[it[1]]++;
        }
        int maxi=0,ele=0;
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
                ele=it.first;
            }
        }
        return ele;
    }
};