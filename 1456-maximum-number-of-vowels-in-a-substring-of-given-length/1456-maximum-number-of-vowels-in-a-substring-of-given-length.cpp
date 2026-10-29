class Solution {
public:
    int maxVowels(string s, int k) {
        int left = 0;
        int maxy = 0;
        int maxy1 = INT_MIN;

        for (int r = 0; r < s.size(); r++) {
            while (r - left + 1 < k) {
                if (s[r] == 'a' || s[r] == 'e' ||
                    s[r] == 'i' || s[r] == 'o' ||
                    s[r] == 'u') {
                    maxy++;
                }
                r++;
            }

            if (r < s.size()) {
                if (s[r] == 'a' || s[r] == 'e' ||
                    s[r] == 'i' || s[r] == 'o' ||
                    s[r] == 'u') {
                    maxy++;
                }

                maxy1 = max(maxy1, maxy);

                if (s[left] == 'a' || s[left] == 'e' ||
                    s[left] == 'i' || s[left] == 'o' ||
                    s[left] == 'u') {
                    maxy--;
                }

                left++;
            }
        }

        return maxy1;
    }
};