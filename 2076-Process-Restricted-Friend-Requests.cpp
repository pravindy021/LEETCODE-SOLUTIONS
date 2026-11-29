class Disjoint{
    vector<int> parent,size;
public:
    Disjoint(int n){
        size.resize(n+1,1);
        parent.resize(n+1,0);
        for(int i=0;i<=n;i++)
            parent[i]=i;
    }

    int  ult_p(int n){
        if(parent[n]==n) return n;
        return parent[n]=ult_p(parent[n]);
    }

    void union_by_size(int u,int v){
        int UP=ult_p(u);
        int VP=ult_p(v);
        if(UP==VP) return;

        if(size[UP]>size[VP]){
            size[UP]+=size[VP];
            parent[VP]=UP;
        }
        else{
            size[VP]+=size[UP];
            parent[UP]=VP;
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        Disjoint ds(n);
        vector<bool> ans;
        for(auto& it:requests){
            int UP=ds.ult_p(it[0]);
            int VP=ds.ult_p(it[1]);

            bool valid=true;
            
            for(auto& i:restrictions){
                int X=ds.ult_p(i[0]);
                int Y=ds.ult_p(i[1]);

                if((UP==X && VP==Y) || (UP==Y && VP==X)){
                    valid=false;
                    break;
                }
            }

            if(valid)
                ds.union_by_size(it[0],it[1]);
            
            ans.push_back(valid);
        }

        return ans;
    }
};