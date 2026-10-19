class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string m="";
        int i=0;
        int j=0;
        while(j<word2.size()||i<word1.size()) {
            if(i<word1.size()) {
             m+=word1[i];
            }
            if(j<word2.size()) {
            m+=word2[j];
            }
            i++;
            j++;
        }
        return m;

       
    }
};