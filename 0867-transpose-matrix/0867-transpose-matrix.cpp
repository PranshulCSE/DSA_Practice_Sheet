class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
         int rows = matrix.size();    // Purane matrix mein kitni rows hain
        int cols = matrix[0].size(); // Purane matrix mein kitne columns hain

        // Naya matrix banaya jiska size ulta hoga: (cols x rows)
        // Pehle se size dena zaroori hai taaki code crash na ho!
        vector<vector<int>> ans(cols, vector<int>(rows));

        // Purane matrix ke har row (r) aur column (c) par jao
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                // Row aur Column ki jagah palat kar naye matrix mein daal do
                ans[c][r] = matrix[r][c];
            }
        }

        return ans;
    }
};