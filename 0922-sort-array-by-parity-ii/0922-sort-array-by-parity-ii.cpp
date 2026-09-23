class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int>v1;
        vector<int>v2;
        vector<int>v3;
        int cnt=0;
        int cnt1=0;
        for(int i=0;i<nums.size();i++) {
            if(nums[i]%2==0) {
                v1.push_back(nums[i]);
            }
            else {
                v2.push_back(nums[i]);
            }
        }
        for(int i=0;i<nums.size();i++) {
       if(i%2==0) {
       v3.push_back(v1[cnt]);
       cnt++;
       }
       else {
        v3.push_back(v2[cnt1]);
        cnt1++;
       }
        }
        return v3;
        
    }
};