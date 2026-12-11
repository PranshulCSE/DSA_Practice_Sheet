class Solution {
public:
    bool wordPattern(string pattern, string s) {
        // Step 1: String 's' ko spaces se tod kar saare words ek vector mein daal lo
        vector<string> words;
        stringstream ss(s); // String ko words mein todne ka sabse aasan C++ tool
        string tempWord;
        
        while (ss >> tempWord) {
            words.push_back(tempWord);
        }

        // Step 2: Agar pattern ke letters aur words ki ginti barabar nahi hai, toh seedha false
        if (pattern.size() != words.size()) {
            return false;
        }

        // Step 3: 2 Maps banao (1-to-1 rishta check karne ke liye)
        unordered_map<char, string> charToWord; // Character -> Word
        unordered_map<string, char> wordToChar; // Word -> Character

        for (int i = 0; i < pattern.size(); i++) {
            char ch = pattern[i];   // Abhi wala character
            string word = words[i]; // Abhi wala word

            // Check 1: Kya ye character pehle kisi AUR word se jud chuka hai?
            if (charToWord.count(ch) && charToWord[ch] != word) {
                return false;
            }

            // Check 2: Kya ye word pehle kisi AUR character se jud chuka hai?
            if (wordToChar.count(word) && wordToChar[word] != ch) {
                return false;
            }

            // Agar sab sahi hai, toh dono ka rishta dono maps mein save kar lo
            charToWord[ch] = word;
            wordToChar[word] = ch;
        }

        // Poora loop sahi se chal gaya matlab pattern match ho gaya!
        return true;
    }
};
