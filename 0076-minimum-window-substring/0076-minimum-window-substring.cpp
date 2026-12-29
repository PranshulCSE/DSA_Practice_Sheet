class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";

        // Step 1: Parchi (freq) banao ki kya-kya chahiye
        vector<int> freq(128, 0);
        for (char c : t) {
            freq[c]++;
        }

        int left = 0;
        int required = t.size(); // Total kitne items laane baaki hain
        int minLen = INT_MAX;    // Sabse choti jholi ki length
        int startIndex = 0;      // Sabse choti jholi kahan se shuru hui

        // Step 2: 'right' se naye items jholi mein daalo
        for (int right = 0; right < s.size(); right++) {
            char c = s[right];

            // Agar ye item parchi mein chahiye tha (> 0), toh ek kami poori hui
            if (freq[c] > 0) {
                required--;
            }
            // Is item ka count 1 ghata do (faltu hoga toh minus mein chala jayega)
            freq[c]--;

            // Step 3: Jab saare items mil jayein (required == 0), toh left se chota karo
            while (required == 0) {
                // Kya ye jholi ab tak ki sabse choti hai?
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    startIndex = left;
                }

                // Sabse purana item (left) bahar nikaalo
                char d = s[left];
                freq[d]++; // Parchi mein wapas jod do

                // Agar wapas jodne se > 0 ho gaya, matlab zaroori item nikal gaya!
                if (freq[d] > 0) {
                    required++; // Parchi adhoori ho gayi, ab loop ruk jayega
                }

                left++; // Agla item check karo
            }
        }

        return minLen == INT_MAX ? "" : s.substr(startIndex, minLen);
    }
};
