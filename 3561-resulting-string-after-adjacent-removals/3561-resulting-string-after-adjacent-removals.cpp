class Solution {
public:
    string resultingString(string s) {
       stack<char>st1;
       string ans="";
       for(int i=0;i<s.size();i++) {
        if(!st1.empty()) {
       if(s[i]=='a'&&st1.top()=='z'||s[i]=='z'&&st1.top()=='a') {
        st1.pop();
       }
       else if(st1.top()+1==s[i]||s[i]==st1.top()-1) {
        st1.pop();
       }
       else {
        st1.push(s[i]);
       }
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