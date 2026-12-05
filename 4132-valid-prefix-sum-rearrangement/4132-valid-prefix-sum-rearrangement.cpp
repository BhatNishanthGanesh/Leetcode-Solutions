class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        unordered_map<int,int>mp;
        for(auto it:nums) mp[it]++;
        priority_queue<pair<int,int>>pq;
        for(auto &[val,cnt]:mp){
            pq.push({cnt,val});
        }
        long long sum=0;
        vector<int>ans;
        while(!pq.empty()){
            auto [cnt,val]=pq.top();
            pq.pop();
            if(sum+val!=k){
                sum+=val;
                ans.push_back(val);
                if(--cnt>0){
                    pq.push({cnt,val});
                }
            }else{
                if(pq.empty()) return {};
                auto [cnt2,val2]=pq.top();
                pq.pop();
                sum+=val2;
                ans.push_back(val2);
                if(--cnt2>0) pq.push({cnt2,val2});
                pq.push({cnt,val});
            }
        }
        return ans;
    }
};