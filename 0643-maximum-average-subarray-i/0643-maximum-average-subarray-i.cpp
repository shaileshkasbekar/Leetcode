class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left=0;
        double ans=0;
        double ans2=INT_MIN;

        for(int r=0;r<nums.size();r++) {
        while(r-left+1<k) {
            ans+=nums[r];
            r++;
        }
        ans+=nums[r];
        ans2=max(ans2,ans/k);
        ans-=nums[left];
        left++;
        }
        return ans2;
    }
};