class Solution {
public:
    void dfs(vector<int>& nums, int depth, vector<int>& path, vector<vector<int>>& res)
    {
        if(depth==(int)nums.size())
        {
            res.push_back(path);
            return;
        }
        for(int j =depth;j<(int)nums.size();j++)
        {
            swap(nums[depth],nums[j]);
            path.push_back(nums[depth]);
            dfs(nums,depth+1,path,res);
            path.pop_back();
            swap(nums[depth],nums[j]);
        }
        return;
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;

        dfs(nums,0,path ,res);
        return res;
        
    }
};
