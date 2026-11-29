class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(int ele:nums){
            int temp=ele;
            int num=0;
            while(temp>0){
                num=num*10+temp%10;
                temp/=10;
            }
            if(!st.count(num)) return ele;
        }
        return -1;
    }
};