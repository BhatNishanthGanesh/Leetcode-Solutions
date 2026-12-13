class Solution {
public:
    string replaceDigits(string s) {
        string str="";
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                char ch=s[i-1]+(s[i]-'0');
                str+=ch;
            }else{
                str+=s[i];
            }
        }
        return str;
    }
};