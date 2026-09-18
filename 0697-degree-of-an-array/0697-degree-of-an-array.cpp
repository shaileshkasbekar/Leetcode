class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, vector<int>> mp1;
        unordered_map<int, int> mp2;
        vector<pair<int, int>> v1;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            mp1[nums[i]].push_back(i);
        }

        for (auto i : mp1) {
            v1.push_back({(int)i.second.size(), i.first});
        }

        sort(v1.begin(), v1.end());

        for (int i = v1.size() - 1; i >= 0; i--) {
            vector<int> v2 = mp1[v1[i].second];

            if (ans == 0) {
                ans = v2[v2.size() - 1] - v2[0] + 1;
            }
            else if (v1[i].first == v1[i + 1].first) {
                ans = min(ans, v2[v2.size() - 1] - v2[0] + 1);
            }
            else {
                break;
            }
        }

        return ans;
    }
};