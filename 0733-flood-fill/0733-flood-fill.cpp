class Solution {
public:
    void dfs(vector<vector<int>>&image , int sr , int sc , int color , int first){
        if((sr < 0 || sr >= image.size()) || (sc < 0 || sc >= image[0].size() ) ) return;
        if(image[sr][sc] != first) return;
        image[sr][sc] = color;
        dfs(image , sr - 1 , sc , color , first);
        dfs(image , sr + 1 , sc , color , first);
        dfs(image , sr , sc - 1 , color , first);
        dfs(image , sr , sc + 1 , color , first);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int first = image[sr][sc];
        if(first == color) return image;
        dfs(image , sr, sc , color , first);
        return image;
    }
};