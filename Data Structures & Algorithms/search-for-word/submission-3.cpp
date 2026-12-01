class Solution {
public:
    bool inPair(vector<pair<int,int>> v, pair<int,int> p)
    {
        for(auto& pp :v)
        {
            if(p == pp) return true;
        }
        return false;
    }
    bool dfs(vector<vector<char>>&board , string word,int index, vector<pair<int,int>>& path, pair<int,int> newchar)
    {

        if(index == (int)word.size()) return true;
        if(word[index] == board[newchar.first][newchar.second])
        {
            if(index == (int)word.size()-1) return true;
            bool b = false;
            int i = newchar.first;
            int j = newchar.second;
            if(i+1<board.size() && !inPair(path,{i+1,j}))
            { 
                path.push_back({i+1,j});
                b = b || dfs(board,word,index+1,path,{i+1,j});
                path.pop_back();
            }
            if(i-1>=0 && !inPair(path,{i-1,j}))
            { 
                path.push_back({i-1,j});
                b = b || dfs(board,word,index+1,path,{i-1,j});
                path.pop_back();
            }
            if(j-1>=0 && !inPair(path,{i,j-1}))
            { 
                path.push_back({i,j-1});
                b = b || dfs(board,word,index+1,path,{i,j-1});
                path.pop_back();
            }
            if(j+1<board[0].size() && !inPair(path,{i,j+1}))
            { 
                path.push_back({i,j+1});
                b = b || dfs(board,word,index+1,path,{i,j+1});
                path.pop_back();
            }
            return b;
        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<pair<int,int>> path;
        for(int i =0;i<(int)board.size();i++)
        {
            for(int j =0;j<(int)board[0].size();j++)
            {
                if(board[i][j]!= word[0]) continue;
                path = {};
                path.push_back({i,j});
                if(dfs(board,word,0,path,{i,j})) return true;        
            }

        }

        return false;
        
    }
};
