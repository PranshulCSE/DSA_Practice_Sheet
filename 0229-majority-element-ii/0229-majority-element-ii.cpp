class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         int seat1=0,seat2=0;
         int vote1=0,vote2=0;
         int n=nums.size();

           vector <int> ans; 
         for(int i=0;i<n;i++){
            int x=nums[i];
            if(x == seat1) vote1++;
            else if(x == seat2) vote2++;
            else if(vote1 == 0) seat1=x, vote1=1;
            else if(vote2 == 0) seat2=x, vote2=1;
            else
            vote1--,vote2--;
            }

            vote1=0;
            vote2=0;
            for(int i=0;i<n;i++){
                if(nums[i] == seat1) vote1++;
                else if(nums[i] == seat2) vote2++;
            }

            if(vote1 > n/3) ans.push_back(seat1);
            if(vote2 > n/3) ans.push_back(seat2);
            if(vote1 <=n/3 &&  vote2 <= n/3) return ans
            ;

            return ans;

    }
};