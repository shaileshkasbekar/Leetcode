class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int left=0;
        //strict increase
        int cnt=1;
        int maxy=1;
        for(int r=0;r<nums.size()-1;r++) {
        if(nums[r]<nums[r+1]) {
            cnt++;
        }
        else {
            cnt=1;
        }
        maxy=max(maxy,cnt);
        }
        cnt=1;
        for(int r=0;r<nums.size()-1;r++) {
        if(nums[r]>nums[r+1]) {
            cnt++;
        }
        else {
            cnt=1;
        }
        maxy=max(maxy,cnt);
        }
        return maxy;
    }
};