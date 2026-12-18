class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;               // Left se shuru (pehla letter)
int end = s.size() - 1;      // Right se shuru (aakhiri letter)

while (start < end) {
    // 1. Agar left wala koi letter ya number nahi hai (jaise space, comma), toh aage badh jao
    if (!isalnum(s[start])) {
        start++;
    }
    // 2. Agar right wala koi letter ya number nahi hai, toh peeche aa jao
    else if (!isalnum(s[end])) {
        end--;
    }
    // 3. Dono ko small letter (tolower) bana kar compare karo
    else if (tolower(s[start]) != tolower(s[end])) {
        return false; // Match nahi hua, matlab palindrome nahi hai
    }
    // 4. Match ho gaya, toh dono pointers ko beech ki taraf badhao
    else {
        start++;
        end--;
    }
}

return true; // Sab match ho gaya!
    }
};