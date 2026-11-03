class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans=nums[nums.size()-1];
        int moves=0;
        for(int i=0;i<nums.size();i++) {
          moves+=ans-nums[i];
        }
        return moves;
    }
};