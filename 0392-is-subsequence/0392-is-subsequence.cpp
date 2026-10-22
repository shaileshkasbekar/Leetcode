
class Solution {
public:
    bool isSubsequence(string s, string t) {
        unordered_map<char, vector<int>> mp1;
        int maxy = -1;
        bool b = true;

        for (int i = 0; i < t.size(); i++) {
            mp1[t[i]].push_back(i);
        }

        for (int i = 0; i < s.size(); i++) {
            if (mp1.contains(s[i])) {
                vector<int> v1 = mp1[s[i]];
                bool found = false;

                for (int j = 0; j < v1.size(); j++) {
                    if (v1[j] > maxy) {
                        maxy = v1[j];
                        b = true;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    b = false;
                    break;
                }
            } else {
                b = false;
                break;
            }
        }

        return b;
    }
};
