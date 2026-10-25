class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;
        for(int i=0;i<arr.size();i++) {
            mp1[arr[i]]++;
        }
        for(auto i:mp1) {
            if(mp2.contains(i.second)) {
                return false;
            }
            mp2[i.second]++;
        }
        return true;
    }
};