class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int word1n=word1.size();
        int word2n=word2.size();
       
        string result;
        result.reserve(word1n + word2n);
        int i=0;
        while(i<word1n || i<word2n){
            if(i<word1n){
                result.push_back(word1[i]);
            }
            if(i<word2n){
                result.push_back(word2[i]);
            }
            i++;
        }
    return result;
    }
};