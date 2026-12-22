#include <string>
#include <cctype>
#include <algorithm>

class Solution {
private:
    bool isVowel(char ch) {
        char lower = tolower(ch);
        return lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u';
    }

public:
    string reverseVowels(string s) {
        int low = 0;
        int high = s.length() - 1;
        
        while (low < high) {
            if (!isVowel(s[low])) {
                low++;
            } else if (!isVowel(s[high])) {
                high--;
            } else {
                // Swap the vowels
                swap(s[low], s[high]);
                low++;
                high--;
            }
        }
        return s;
    }
};