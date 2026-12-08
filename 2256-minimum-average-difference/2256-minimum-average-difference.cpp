class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long tot=accumulate(nums.begin(),nums.end(),0ll);
        int n=nums.size(),idx=-1;
        long long sum=0;
        long long mn=LLONG_MAX;
        for(int i=0;i<n;i++){
            tot-=nums[i];
            sum+=nums[i];
            long long a=(sum/(i+1));
            long long b=((n-1-i)==0?0:tot/(n-i-1));
            long long diff=abs(a-b);
            if(mn>diff){
                mn=diff;
                idx=i;
            }
        }
        return idx;
    }
};