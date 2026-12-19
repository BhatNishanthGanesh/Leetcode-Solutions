class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(string &c:words){
            str+=c;
            if(str==s) return 1;
        }
        return 0;
    }
};