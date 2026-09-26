class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        
        unordered_map<string, string> mp1;

        // Store key -> value
        for(int i = 0; i < knowledge.size(); i++) {
            mp1[knowledge[i][0]] = knowledge[i][1];
        }

        string ans = "";

        for(int i = 0; i < s.size(); i++) {

            if(s[i] == '(') {

                string key = "";
                i++;  // move after '('

                // Extract key
                while(s[i] != ')') {
                    key += s[i];
                    i++;
                }

                // Check if key exists
                if(mp1.contains(key)) {
                    ans += mp1[key];
                }
                else {
                    ans += "?";
                }
            }
            else {
                ans += s[i];
            }
        }

        return ans;
    }
};