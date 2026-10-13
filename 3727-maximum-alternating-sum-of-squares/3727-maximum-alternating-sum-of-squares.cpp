class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        vector<int>nums1;
        for(int i=0;i<nums.size();i++) {
            if(nums[i]<0) {
                nums1.push_back(abs(nums[i]));
            }
            else {
                nums1.push_back(nums[i]);
            }
        }
        sort(nums1.begin(),nums1.end());
        int left=0;
        int r=nums1.size()-1;
        long long sum=0;
        while(left<=r) {
            if(left==r) {
         sum+=nums1[r]*nums1[r];
         r--;
            }
            else{
        sum+=nums1[r]*nums1[r];
        sum-=nums1[left]*nums1[left];
        left++;
        r--;
            }
        }
        return sum;
    }
};