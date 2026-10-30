class Solution {
public:
    string removeStars(string s) {
      stack<char>st1;
      string ans="";
      for(int i=0;i<s.size();i++) {
        if(s[i]=='*'&&!st1.empty()) {
            st1.pop();
        }
        else {
        st1.push(s[i]);
        }
      }
      while(!st1.empty()) {
        ans.push_back(st1.top());
        st1.pop();
      }
      reverse(ans.begin(),ans.end());
      return ans;
    }
};