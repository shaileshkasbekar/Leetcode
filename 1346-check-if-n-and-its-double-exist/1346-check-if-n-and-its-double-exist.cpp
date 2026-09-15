class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
       unordered_map<int,int>mp1;
       for(int i=0;i<arr.size();i++) {
        mp1[arr[i]]++;
       } 
      
       for(auto i:mp1) {
        if(mp1.contains(i.first*2)) {
            if(i.first==0) {
                if(i.second>1) {
                    return true;
                }
                else {
                    return false;
                }
            }
            return true;
        }
       }
       return false;
    }
};