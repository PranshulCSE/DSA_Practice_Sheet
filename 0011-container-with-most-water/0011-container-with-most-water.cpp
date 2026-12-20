class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int maxWater = 0;

        while (left < right) {
            int width = right - left; // Width Nikalo 
            int minHeight = min(height[left], height[right]); // Dono Side m se Jo Building Choti hai Utna hi Pani aayega
            int currentWater = width * minHeight; // Maximum Pani Kitna aayega 
            maxWater = max(maxWater, currentWater); // maxWater ko Update karna

            
            if (height[left] < height[right]) { // Agar Height Left se Badi hai to Left aage Badhao
                left++;
            } else {
                right--; // Agar Height Right se Badi hai to right ko Ghata do
            }
        }

        return maxWater; 
    }
};