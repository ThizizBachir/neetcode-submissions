class Solution {
    void dfs(vector<int>& nums, int depth, vector<vector<int>>& res)
    {
        if(depth == (int)nums.size())
        {
            res.push_back(nums);
            return;
        }
        set<int> s;
        for(int i = depth;i<(int)nums.size();i++)
        {
            if(s.contains(nums[i])) continue;
            s.insert(nums[i]);
            swap(nums[i],nums[depth]);
            dfs(nums,depth+1,res);
            swap(nums[i],nums[depth]);
        }
        return;
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        dfs(nums,0,res);
        return res;
        
    }
};