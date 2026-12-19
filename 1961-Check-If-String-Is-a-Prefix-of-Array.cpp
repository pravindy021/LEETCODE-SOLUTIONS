class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int i=0;
        for(auto &it:words){
            int m=it.size();
            int j=0;
            while(i<n && j<m){
                if(s[i]!=it[j]) return false;
                i++;
                j++;
            }
            if(i==n) return (j==m);
        }
        return false;
    }
};