class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int row = matrix.size(), col = matrix[0].size();
        vector<int> ans;
        int top = 0, bottom = row - 1, left = 0, right = col - 1;

        while (left <= right && top <= bottom) {
            // Print Top
            for (int i = left; i <= right; i++)
                ans.push_back(matrix[top][i]);
            top++;

            // Print Right
            for (int j = top; j <= bottom; j++)
                ans.push_back(matrix[j][right]);
            right--;

            // Print Bottom
            if (top <= bottom) {
                for (int i = right; i >= left; i--)
                    ans.push_back(matrix[bottom][i]);
                bottom--;
            }

            // Print Left
            if (left <= right) {
                for (int j = bottom; j >= top; j--)
                    ans.push_back(matrix[j][left]);
                left++;
            }
        }
        return ans;
    }
};