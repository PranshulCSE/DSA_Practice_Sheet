class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int runningSum = 0; // Ab tak ka total sum (1 ke liye +1, aur 0 ke liye -1)
        int maxLen = 0;     // Sabse lambe valid subarray ki length store karne ke liye

        // Ye map yaad rakhega ki kaunsa 'runningSum' PEHLI BAAR kis index par aaya tha
        // Shuru karne se pehle sum 0 hota hai, isliye maan lete hain wo index -1 par aaya tha
        unordered_map<int, int> firstSeenIndex;
        firstSeenIndex[0] = -1;

        for (int i = 0; i < nums.size(); i++) {
            // Trick: Agar 1 mile toh +1 jodo, agar 0 mile toh -1 ghatao
            if (nums[i] == 1) {
                runningSum += 1;
            } else {
                runningSum -= 1;
            }

            // Check karo: Kya ye runningSum pehle kabhi aaya hai?
            if (firstSeenIndex.count(runningSum)) {
                // Agar pehle aaya hai, toh us purane index se lekar abhi tak (i)
                // beech mein jitne 1 (+1) aaye utne hi 0 (-1) aaye hain!
                int currentLen = i - firstSeenIndex[runningSum];
                maxLen = max(maxLen, currentLen); // Sabse badi length update karo
            } else {
                // Agar ye runningSum pehli baar aaya hai, toh iska index save kar lo
                // (Dobara aane par update nahi karenge, kyunki humein sabse purana index chahiye)
                firstSeenIndex[runningSum] = i;
            }
        }

        return maxLen;
    }
};
