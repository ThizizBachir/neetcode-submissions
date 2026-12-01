
class Solution {
public:
    bool dfs(vector<vector<char>>& board, string word, int index,
             vector<vector<bool>>& v, pair<int,int> newchar)
    {
        int i = newchar.first;
        int j = newchar.second;

        if(word[index] != board[i][j]) return false;

        if(index == (int)word.size()-1) return true;

        v[i][j] = true;

        bool b = false;

        if(i+1 < board.size() && !v[i+1][j])
            b = b || dfs(board,word,index+1,v,{i+1,j});

        if(i-1 >= 0 && !v[i-1][j])
            b = b || dfs(board,word,index+1,v,{i-1,j});

        if(j-1 >= 0 && !v[i][j-1])
            b = b || dfs(board,word,index+1,v,{i,j-1});

        if(j+1 < board[0].size() && !v[i][j+1])
            b = b || dfs(board,word,index+1,v,{i,j+1});

        v[i][j] = false;

        return b;
    }

    bool exist(vector<vector<char>>& board, string word) {

        if(word.empty()) return true;
        if(board.empty() || board[0].empty()) return false;

        vector<vector<bool>> v(
            board.size(),
            vector<bool>(board[0].size(),false)
        );

        for(int i = 0; i < (int)board.size(); i++)
        {
            for(int j = 0; j < (int)board[0].size(); j++)
            {
                if(board[i][j] != word[0]) continue;

                if(dfs(board,word,0,v,{i,j}))
                    return true;
            }
        }

        return false;
    }
};
