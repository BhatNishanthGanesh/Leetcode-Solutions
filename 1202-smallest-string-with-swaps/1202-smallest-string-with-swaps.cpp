class DSU{
public: 
    vector<int>parent,size;
    DSU(int n){
        parent.resize(n);
        size.resize(n,1);
        for(int i=0;i<n;i++) parent[i]=i;
    }
    int ultParent(int node){
        if(node==parent[node]) return node;
        return parent[node]=ultParent(parent[node]);
    }
    void unionBySize(int u,int v){
        int ult_u=ultParent(u);
        int ult_v=ultParent(v);
        if(ult_u==ult_v) return;
        if(size[ult_u]<size[ult_v]){
            parent[ult_v]=ult_u;
            size[ult_u]+=size[ult_v];
        }else{
            parent[ult_u]=ult_v;
            size[ult_v]+=size[ult_u];
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        DSU ds(n);
        for(auto &p:pairs){
            ds.unionBySize(p[0],p[1]);
        }
        unordered_map<int,vector<char>>mp;
        for(int i=0;i<n;i++){
            mp[ds.ultParent(i)].push_back(s[i]);
        }
        for(auto &[root,chars]:mp){
            sort(chars.rbegin(),chars.rend());
        }
        for(int i=0;i<n;i++){
            int root=ds.ultParent(i);
            s[i]=mp[root].back();
            mp[root].pop_back();
        }
        return s;
    }
};