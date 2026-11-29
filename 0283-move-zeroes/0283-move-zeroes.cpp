class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // Two Pointer Approach 
        int Left=0;
        
        for(int Right=0;Right<nums.size();Right++){
            if(nums[Right]!=0){
                swap(nums[Right],nums[Left]);
                Left++;
            }
        }
    }
};