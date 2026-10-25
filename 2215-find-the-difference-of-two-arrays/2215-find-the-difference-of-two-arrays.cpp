class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>>v1(2);
        unordered_map<int,int>mp1;
        unordered_map<int,int>mp2;
        for(int i=0;i<nums1.size();i++) {
            mp1[nums1[i]]++;
        }
        for(int i=0;i<nums2.size();i++) {
            mp2[nums2[i]]++;
        }
        for(int i=0;i<nums1.size();i++) {
            if(mp2.contains(nums1[i])==false&&mp1[nums1[i]]>0) {
                v1[0].push_back(nums1[i]);
                mp1[nums1[i]]=0;
            }
        }
        for(int i=0;i<nums2.size();i++) {
            if(mp1.contains(nums2[i])==false&&mp2[nums2[i]]>0) {
                mp2[nums2[i]]=0;
                v1[1].push_back(nums2[i]);
            }
        }
     return v1;
    }
};