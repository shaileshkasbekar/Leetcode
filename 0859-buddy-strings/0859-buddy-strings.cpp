class Solution {
public:
    bool buddyStrings(string s, string goal) {

        if(s.size() != goal.size()) {
            return false;
        }

        unordered_map<char,int> mp1;
        unordered_map<char,int> mp2;

        for(int i=0; i<s.size(); i++) {
            mp1[s[i]]++;
            mp2[goal[i]]++;
        }

        // Same strings
        if(s == goal) {
            for(auto i : mp1) {
                if(i.second >= 2) {
                    return true;
                }
            }
            return false;
        }

        int cnt = 0;

        for(int i=0; i<s.size(); i++) {

            if(s[i] != goal[i]) {

                if(mp1.contains(goal[i]) &&
                   mp2.contains(s[i]) &&
                   mp1[goal[i]] == mp2[goal[i]] &&
                   mp1[s[i]] == mp2[s[i]]) {

                    cnt++;
                }
                else {
                    return false;
                }
            }
        }

        if(cnt == 2) {
            return true;
        }

        return false;
    }
};