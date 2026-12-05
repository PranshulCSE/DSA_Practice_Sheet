class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // 7-8-4-6-5-2-1

        // n=7
        // i=5 i.e nums[5]=2
        while (i >= 0 && nums[i] >= nums[i + 1])
            i--;
        // i=2

        if (i < 0) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // 7-8-4-6-5-2-1
        int j = n - 1; // j=6
        while (nums[j] <= nums[i])
            j--;
        // j=4 nums[j]=5

        swap(nums[i], nums[j]);
        reverse(nums.begin() + i + 1, nums.end());
    }
};