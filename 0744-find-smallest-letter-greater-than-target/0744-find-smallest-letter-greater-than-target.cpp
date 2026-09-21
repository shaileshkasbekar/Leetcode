class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        vector<char>v1;
       for(int i=0;i<letters.size();i++) {
      if(letters[i]>target) {
        v1.push_back(letters[i]);
      }
       } 
       if(v1.empty()) {
        return letters[0];
       }
       sort(v1.begin(),v1.end());
       return v1[0];
    }
};