class DSU{
    public:
        vector<int>parent,size;
        DSU(int n){
            parent.resize(n);
            size.resize(n,1);
            for(int i=0;i<n;i++) parent[i]=i;
        }
        int ultParent(int node){
            if(parent[node]==node) return parent[node];
            return parent[node]=ultParent(parent[node]);
        }
        void unionBySize(int u,int v){
            int ult_u=ultParent(u);
            int ult_v=ultParent(v);
            if(ult_u==ult_v) return;
            if(size[ult_u]<=size[ult_v]){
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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU ds(n);
        vector<bool>ans;
        for(auto ele:requests){
            int u=ds.ultParent(ele[0]);
            int v=ds.ultParent(ele[1]);
            if(u==v){
                ans.push_back(true);
                continue;
            }
            bool valid=true;
            for(auto r:restrictions){
                int ru=ds.ultParent(r[0]);
                int rv=ds.ultParent(r[1]);
                if((ru==u && rv==v)|| (ru==v && rv==u)){
                    valid=false;
                    break;
                }
            }
            if(valid) ds.unionBySize(u,v);
            ans.push_back(valid);
        }
        return ans;
    }
};