class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if (str1 + str2 != str2 + str1) {
            return "";
        }

        int n = str1.size();
        int n1 = str2.size();

        int len = gcd(n, n1);

        return str1.substr(0, len);
    }
};