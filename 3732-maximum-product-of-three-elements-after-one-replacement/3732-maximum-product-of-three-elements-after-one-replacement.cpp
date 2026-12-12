class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a=0,b=0;
        for(int &ele:nums){
            if(ele<0) ele=abs(ele);
            if(ele>a){
                b=a;
                a=ele;
            }else if(ele>b){
                b=ele;
            }
        }
        return 1ll*a*b*1e5;
    }
};