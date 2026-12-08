class Solution {
public:
    bool check(vector<int>& nums) {
        int size = nums.size(); // Array mein total kitne elements hain
        int breakCount = 0;     // Kitni baar sorting ka order toota (dip aaya) uski ginti

        // Step 1: Array mein shuru se aakhir tak check karo ki kahan order toot raha hai
        for (int i = 1; i < size; i++) {
            int prev = nums[i - 1]; // Pichla number
            int curr = nums[i];     // Abhi wala number

            // Agar pichla number agle number se bada hai, toh matlab yahan ek break aaya hai
            if (prev > curr) {
                breakCount++;
            }
        }

        // Step 2: Kyunki array gol ghumaya (rotated) ho sakta hai,
        // isliye aakhiri aur pehle element ka connection bhi check karo
        int last = nums[size - 1]; // Aakhiri number
        int first = nums[0];       // Pehla number

        if (last > first) {
            breakCount++;
        }

        // Step 3: Poore chakkar mein maximum 1 hi break allowed hai
        // 0 ya 1 break hai toh true (sorted + rotated hai), warna false
        return breakCount <= 1;
    }
};
