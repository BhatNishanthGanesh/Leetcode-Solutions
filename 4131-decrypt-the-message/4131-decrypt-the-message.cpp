class Solution {
public:
    string decryptMessage(string s) {
        vector<pair<string,int>>v;
        string str="";
        for(int i=0;i<s.length();i++){
            if(s[i]=='#'){
                i++;
                string num="";
                while(i<s.length() && isdigit(s[i])){
                    num+=s[i];
                    i++;
                }
                v.push_back({str,stoi(num)});
                str="";
            }else{
                str+=s[i];
            }
        }
        string ans="";
        for(auto ele:v){
            string curr=ele.first;
            int num=ele.second;
            int shift=num%26;
            for(char c:curr){
                ans+='a'+(c-'a'-shift+26)%26;
            }
            ans+=" ";
        }
        ans.pop_back();
        return ans;
    }
};