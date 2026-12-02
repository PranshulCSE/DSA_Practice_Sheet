class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int maxLen = 0;

        for (int num : numSet) {
            // Only start counting if `num` is the beginning of a sequence
            if (num == INT_MIN || numSet.find(num - 1) == numSet.end()) {
                int current = num;
                int length = 1;

                while (current != INT_MAX && numSet.find(current + 1) != numSet.end()) {
                    current++;
                    length++;
                }

                maxLen = max(maxLen, length);
            }
        }

        return maxLen;
    }
};
