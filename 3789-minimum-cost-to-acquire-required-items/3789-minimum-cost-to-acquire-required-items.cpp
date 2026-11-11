class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth,
                          int need1, int need2) {

        long long ans1 = LLONG_MAX;

        if (costBoth <= cost1 + cost2) {
            ans1 = min(ans1, (long long)costBoth * min(need1, need2)
                    + (long long)cost1 * max(0, need1 - need2)
                    + (long long)cost2 * max(0, need2 - need1));
        }

        if (costBoth < cost1 + cost2) {
            ans1 = min(ans1, (long long)costBoth * max(need1, need2));
        }

        ans1 = min(ans1, (long long)cost1 * need1
                         + (long long)cost2 * need2);

        return ans1;
    }
};