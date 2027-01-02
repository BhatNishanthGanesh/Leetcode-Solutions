class Solution {
public:
    int secondHighest(string s) {
        vector<int>freq(10);
        for(char c:s){
            if(isdigit(c)){
                freq[c-'0']++;
            }
        }
        int mx=-1;
        for(int i=9;i>=0;i--){
            if(freq[i]>0){
                mx=i;
                break;
            }
        }
        if(mx==-1) return -1;
        for(int i=mx-1;i>=0;i--){
            if(freq[i]>0) return i;
        }
        return -1;
    }
};