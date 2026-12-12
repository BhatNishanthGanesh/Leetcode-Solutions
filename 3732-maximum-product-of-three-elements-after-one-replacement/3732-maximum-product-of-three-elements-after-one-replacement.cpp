class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int &ele:nums){
            if(ele<0) ele=abs(ele);
        }
        sort(nums.rbegin(),nums.rend());
        return 1ll*nums[0]*nums[1]*1e5;
    }
};