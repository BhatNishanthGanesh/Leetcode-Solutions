class Solution {
public:
    string resultingString(string s) {
        string str;
        stack<char>st;
        for(int i=0;i<s.length();i++){
            bool good=true;
            while(!st.empty()){
                char prev=st.top();
                char curr=s[i];
                if(prev>curr) swap(prev,curr);
                if((prev=='a' && curr=='z') || (curr-prev==1)){
                    good=false;
                    st.pop();
                }
                break;
            }
            if(good) st.push(s[i]);
        }
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};