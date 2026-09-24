class Solution {
public:
    int smallestIndex(vector<int>& nums) {
      for(int i=0;i<nums.size();i++) {
        int sum=0;
        int ans=nums[i];
        while(ans!=0) {
            sum+=ans%10;
            ans=ans/10;
        }
        if(i==sum) {
            return i;
        }
      }  
      return -1;
    }
};