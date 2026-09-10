class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxy=INT_MIN;
        int index;
        for(int i=0;i<nums.size();i++) {
            if(maxy<nums[i]){
        maxy=nums[i];
        index=i;
        }
        }
        for(int i=0;i<nums.size();i++) {
            if(nums[i]*2>maxy&&nums[i]!=maxy) {
                return -1;
            }
        }
        return index;
    }
};