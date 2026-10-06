class Solution {
public:
    string customSortString(string order, string s) {
        string m = "";

        unordered_map<char, int> mp1;
        for (char ch : s) {
            mp1[ch]++;
        }
        for (char ch : order) {
            if (mp1.contains(ch)) {
                int n = mp1[ch];
                while (n != 0) {
                    m += ch;
                    n--;
                }
                mp1.erase(ch);
            }
        }
        for (auto i : mp1) {
            int n = i.second;

            while (n != 0) {
                m += i.first;
                n--;
            }
        }

        return m;
    }
};