class Solution {
    void dfs(int open, int close , string& path,vector<string>& res)
    {
        if(open == 0)
        {
            for(int i =0;i<close;i++) path.push_back(')');
            res.push_back(path);
            for(int i =0;i<close;i++) path.pop_back();

            return;
        }
        if(open == close)
        {
            path.push_back('(');
            dfs(--open,close,path,res);
            path.pop_back();
            return;
        }
        path.push_back('(');
        dfs(open-1,close,path,res);
        path.pop_back();
        path.push_back(')');
        dfs(open,close-1,path,res);
        path.pop_back();
        return;

    }
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string path;
        dfs(n,n,path,res);
        return res;
        
    }
};
