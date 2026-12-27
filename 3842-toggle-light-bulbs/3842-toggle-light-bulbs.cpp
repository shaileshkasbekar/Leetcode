class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        unordered_map<int,int>mp1;
        for(int i=0;i<bulbs.size();i++) {
            mp1[bulbs[i]]++;
        }
        for(auto i:mp1) {
            if(i.second%2==1) {
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
    return ans;
    }
};