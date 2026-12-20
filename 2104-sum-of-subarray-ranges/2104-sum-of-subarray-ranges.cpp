class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            long long mx=-1e10;
            long long mn=1e10;
            for(int j=i;j<nums.size();j++){
                mx=max(mx,1ll*nums[j]);
                mn=min(mn,1ll*nums[j]);
                sum+=(mx-mn);
            }
        }
        return sum;
    }
};