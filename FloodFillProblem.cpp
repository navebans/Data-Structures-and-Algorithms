#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
     void dfs(vector<vector<int>>& image, int i, int j, int newColor, int originalColor) {
        // Check for out of bounds
        if (i < 0 || i >= image.size() || j < 0 || j >= image[0].size() ||
            image[i][j] == newColor || image[i][j] != originalColor) {
            return;
        }
        
        // Change the color of the current pixel
        image[i][j] = newColor;
        // Explore all four directions
        dfs(image, i + 1, j, newColor, originalColor);//bottom
        dfs(image, i - 1, j, newColor, originalColor);//top
        dfs(image, i, j + 1, newColor, originalColor);////right
        dfs(image, i, j - 1, newColor, originalColor);//left
   }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int Color) {
            dfs(image, sr, sc, Color, image[sr][sc]);
           return image;
    }
};