class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int cnt = 0;
        unordered_map<int,int> mp1;
        unordered_map<int,bool> mp2;

        for (int i = 0; i < nums.size(); i++) {
            mp1[nums[i]]++;
        }

        for (auto i : mp1) {
            int x = i.first;
            int y = k - x;

            if (x <= k && mp1.contains(y) &&
                !mp2.contains(x) && !mp2.contains(y)) {

                if (x == y)
                    cnt += mp1[x] / 2;
                else
                    cnt += min(mp1[x], mp1[y]);

                mp2[x] = true;
                mp2[y] = true;
            }
        }

        return cnt;
    }
};