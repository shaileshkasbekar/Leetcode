class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<pair<pair<int, int>, int>> v1;

        for (int i = 0; i < n; i++) {
            int j = nums[i], sum = 0;

            while (j > 0) {
                sum += j % 10;
                j /= 10;
            }

            v1.push_back({{sum, nums[i]}, i});
        }

        sort(v1.begin(), v1.end());

        vector<bool> vis(n, false);
        int cycles = 0;

        for (int i = 0; i < n; i++) {
            if (vis[i]) 
            continue;

            int j = i;

            while (!vis[j]) {
                vis[j] = true;
                j = v1[j].second;
            }

            cycles++;
        }

        return n - cycles;
    }
};