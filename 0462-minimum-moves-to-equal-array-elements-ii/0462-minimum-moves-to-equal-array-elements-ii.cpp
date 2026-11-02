class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int ans = 0;
        int ans1 = 0;

        if(nums.size() % 2 == 1) {
            ans = nums[nums.size()/2];
        }
        else {
            ans = nums[nums.size()/2];
            ans1 = nums[(nums.size()/2)-1];
        }

        int maxy = 0;
        int maxy2 = 0;

        for(int i = 0; i < nums.size(); i++) {
            maxy += abs(nums[i] - ans);

            if(nums.size() % 2 == 0) {
                maxy2 += abs(nums[i] - ans1);
            }
        }

        if(nums.size() % 2 == 0) {
            return min(maxy, maxy2);
        }

        return maxy;
    }
};