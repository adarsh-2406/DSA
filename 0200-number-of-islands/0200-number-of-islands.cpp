class Solution {
public:
    void dfs(vector<vector<char>>&grid , int i , int j , vector<vector<bool>>&visited){
        if(i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() ) return;
        if(visited[i][j] == true || grid[i][j] == '0') return;
        visited[i][j] = true;

        dfs(grid , i-1 , j , visited);
        dfs(grid , i+1 , j , visited);
        dfs(grid , i , j-1 , visited);
        dfs(grid , i , j+1 , visited);

    }

    int numIslands(vector<vector<char>>& grid) {
        vector<vector<bool>>visited(grid.size() , vector<bool>(grid[0].size() , false));
        int count = 0;
        for(int i = 0 ; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(visited[i][j] == false && grid[i][j] == '1'){
                    count++;
                    dfs(grid , i , j , visited);
                }
            }
        }
        return count;
    }
};