class Solution {
public:
    void dfs(vector<pair<int,int>>& v, int depth , vector<int>& path,vector<vector<int>>& res)
    {
        if(depth == (int)v.size())
        {
            res.push_back(path);
            return;
        }
        dfs(v,depth+1,path,res);
        for(int i =0;i<v[depth].second;i++)
        {
            path.push_back(v[depth].first);
            dfs(v,depth+1,path,res);
        }
        for(int i =0;i<v[depth].second;i++)
        {
            path.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        map<int,int> mp;
        for(int i:nums) mp[i]++;
        vector<pair<int,int>> v;
        for(const auto& [key,value] : mp) v.push_back({key,value});
        vector<vector<int>> res;
        vector<int> path;
        dfs(v,0,path,res);
        return res;
        
    }
};
