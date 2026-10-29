class Solution {
public:
    bool closeStrings(string word1, string word2) {
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        vector<int>v1,v2;
        for(int i=0;i<word1.size();i++) {
            mp1[word1[i]]++;
        }
        for(int i=0;i<word2.size();i++) {
            mp2[word2[i]]++;
        }
        for(auto i:mp1) {
            if(mp2.contains(i.first)) {
                continue;
            }
            else {
                return false;
            }
        }
        for(auto i:mp2) {
            if(mp1.contains(i.first)) {
                continue;
            }
            else {
                return false;
            }
        }
        for(auto i:mp1) {
         v1.push_back(i.second);
        }
         for(auto i:mp2) {
         v2.push_back(i.second);
        }
        sort(v1.begin(),v1.end());
         sort(v2.begin(),v2.end());


        if(word1.size()==word2.size()&&v1==v2) {
            return true;
        }
        return false;
    }
};