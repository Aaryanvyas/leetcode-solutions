
class Solution {
public:
    void dfs(vector<vector<int>>& image, int sr, int sc,
             int initialColor, int color) {

        int n = image.size();
        int m = image[0].size();

        // Boundary check and original color check
        if (sr < 0 || sc < 0 || sr >= n || sc >= m ||
            image[sr][sc] != initialColor) {
            return;
        }

        // Change current cell's color
        image[sr][sc] = color;

        // Explore four directions
        dfs(image, sr - 1, sc, initialColor, color); // Up
        dfs(image, sr + 1, sc, initialColor, color); // Down
        dfs(image, sr, sc - 1, initialColor, color); // Left
        dfs(image, sr, sc + 1, initialColor, color); // Right
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int initialColor = image[sr][sc];

        // Avoid unnecessary traversal
        if (initialColor == color) {
            return image;
        }

        dfs(image, sr, sc, initialColor, color);

        return image;
    }
};
