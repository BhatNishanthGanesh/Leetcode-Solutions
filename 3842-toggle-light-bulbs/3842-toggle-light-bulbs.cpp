class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>freq(101);
        vector<int>ans;
        for(int ele:bulbs) freq[ele]++;
        for(int i=1;i<=100;i++){
            if(freq[i]%2!=0) ans.push_back(i);
        }
        return ans;
    }
};