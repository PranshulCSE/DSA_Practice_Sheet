class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        string rev="";

        //Temporary word
        string word="";

        //Traversing from right to left
        for(int i=n-1;i>=-1;i--){

            //On Encountering character
            if(i>=0 && s[i]!=' ' ){
                word.push_back(s[i]);
            }

            //On Encountering Space
            //Word Completed
            else if(!word.empty()){

                //Reversing word
                reverse(word.begin(),word.end());

                //Adding Space before new word
                if(!rev.empty()){
                    rev.push_back(' ');
                    }

                //Appending word to rev
                rev.append(word);

                //Cleaning up word for next pass
                word.clear();
                
            }
        }    
        return rev;
    }
};