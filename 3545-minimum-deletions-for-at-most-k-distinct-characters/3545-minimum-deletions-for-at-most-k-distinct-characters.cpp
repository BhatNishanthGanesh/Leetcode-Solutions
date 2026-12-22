class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26);
        for(char c:s){
            freq[c-'a']++;
        }
        sort(freq.rbegin(),freq.rend());
        int cnt=0;
        for(int i=k;i<26;i++){
            if(freq[i]>0) cnt+=freq[i];
        }
        return cnt;
    }
};