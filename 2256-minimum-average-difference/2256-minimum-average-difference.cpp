
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int miny = INT_MAX;
        long long sum = 0;
        long long sum1 = 0;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }

        for(int i = 0; i < nums.size(); i++) {
            sum1 += nums[i];
            sum -= nums[i];

            int right = 0;

            if(i != nums.size() - 1) {
                right = sum / (nums.size() - i - 1);
            }

            int diff = abs((sum1 / (i + 1)) - right);

            if(diff < miny) {
                miny = diff;
                ans = i;
            }
        }

        return ans;
    }
};
