class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n); // Final answer store karne ke liye same size ka array

        int start = 0;      // Left pointer (sabse bada negative number yahan hoga)
        int end = n - 1;    // Right pointer (sabse bada positive number yahan hoga)
        int pos = n - 1;    // 'ans' array ko peeche (largest value) se bharna shuru karenge

        while (start <= end) {
            int leftSquare = nums[start] * nums[start];
            int rightSquare = nums[end] * nums[end];

            // Jo square bada hai, usse 'ans[pos]' par daalo aur us pointer ko aage badhao
            if (leftSquare > rightSquare) {
                ans[pos] = leftSquare;
                start++;
            } else {
                ans[pos] = rightSquare;
                end--;
            }
            pos--; // Agli choti value ke liye position peeche lao
        }

        return ans;
    }
};