class Solution {
public:
    bool backspaceCompare(string s, string t) {
      int i = s.size() - 1; // 's' ke liye pointer (peeche se)
        int j = t.size() - 1; // 't' ke liye pointer (peeche se)
        int skipS = 0;        // 's' mein kitne characters skip (delete) karne hain
        int skipT = 0;        // 't' mein kitne characters skip (delete) karne hain

        // Jab tak dono mein se koi bhi string bachi hai
        while (i >= 0 || j >= 0) {
            
            // Step 1: 's' mein agla valid (bina delete hua) character dhoondho
            while (i >= 0) {
                if (s[i] == '#') {
                    skipS++; // Backspace mila, ek aur character delete karna hoga
                    i--;
                } else if (skipS > 0) {
                    skipS--; // Is character ko delete (skip) kar do
                    i--;
                } else {
                    break;   // Valid character mil gaya! Ruk jao
                }
            }

            // Step 2: 't' mein agla valid (bina delete hua) character dhoondho
            while (j >= 0) {
                if (t[j] == '#') {
                    skipT++;
                    j--;
                } else if (skipT > 0) {
                    skipT--;
                    j--;
                } else {
                    break;
                }
            }

            // Step 3: Dono valid characters ko compare karo
            if (i >= 0 && j >= 0 && s[i] != t[j]) {
                return false; // Match nahi hua
            }

            // Step 4: Agar ek string khatam ho gayi aur doosri mein abhi bhi character bacha hai
            if ((i >= 0) != (j >= 0)) {
                return false;
            }

            // Dono pointers ko ek kadam peeche lao
            i--;
            j--;
        }

        return true;   
    }
};