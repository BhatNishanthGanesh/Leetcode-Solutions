class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='H'){
                if((i+1<hamsters.size() && hamsters[i+1]=='f') || (i-1>=0 && hamsters[i-1]=='f')) continue;
                if(i+1<hamsters.size() && hamsters[i+1]=='.'){
                    hamsters[i+1]='f';
                    cnt++;
                    i++;
                }else if(i-1>=0 && hamsters[i-1]=='.'){
                    hamsters[i-1]='f';
                    cnt++;
                }else{
                    return -1;
                }
            }
        }
        return cnt;
    }
};