class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {
        // Sbse Phle wale ko answer Assumen krlo 
        // Kitne Words h vo find kro
         int ans = s[0].length(), n = s.size();
        //  1 se N tk loop chalao
        for(int i=1; i<n; i++){
            // Check kro word m kitne letter h uske liye loop lagao 
            int j = 0;
            //Loop m y check kro ki kitne word same hai phle wale se
            while(j<s[i].length() && s[i][j]==s[0][j])j++;
            // Ans m Minimum same nmbr store krlo
            ans = min(ans, j);
        }
        // Return m utne length ki substring return maar do
        return s[0].substr(0, ans);
    }
};