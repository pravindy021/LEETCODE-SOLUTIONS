class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) 
    {
        int n = s.size();
        map<char,vector<char>> mp;

        for(int i = 0; i < mappings.size(); i++)
        {
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }

        string tmp = sub;

        for(int i = 0; i <= n - sub.size(); i++)
        {
            string t = s.substr(i, sub.size());

            bool flag = false;

            for(int j = 0; j < t.size(); j++)
            {
                if(t[j] != tmp[j] &&
                   find(mp[tmp[j]].begin(), mp[tmp[j]].end(), t[j]) == mp[tmp[j]].end())
                {
                    flag = true;
                    break;
                }
            }

            if(!flag)
                return true;
        }

        return false;
    }
};