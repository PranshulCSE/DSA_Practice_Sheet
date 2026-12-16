class Solution {
public:
    string countAndSay(int n) {
        // Step 1: n = 1 ke liye answer hamesha "1" hota hai
        string ans = "1";

        // Step 2: Ab 2 se lekar n tak har step ke liye pichli string ko padh kar nayi string banao
        for (int step = 2; step <= n; step++) {
            string nextAns = ""; // Is step ki nayi string ismein banegi
            int count = 1;       // Har character kam se kam 1 baar toh aaya hi hai

            // Pichli string 'ans' ke har character par jao
            for (int i = 0; i < ans.size(); i++) {
                // Check karo: Kya agla character bhi same hai? (Aur hum string ke end par nahi hain)
                if (i + 1 < ans.size() && ans[i] == ans[i + 1]) {
                    count++; // Same hai toh ginti badhao
                } else {
                    // Agar agla character alag hai (ya string khatam ho gayi):
                    // Pehle 'count' jodo, phir wo 'digit' jodo
                    nextAns += to_string(count) + ans[i];
                    
                    // Agle naye digit ke liye count wapas 1 par reset karo
                    count = 1;
                }
            }

            // Nayi bani string ko 'ans' bana do taaki agle step mein isko padha ja sake
            ans = nextAns;
        }

        return ans;
    }
};
