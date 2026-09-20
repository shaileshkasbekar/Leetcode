class Solution {
public:
    int reverseDegree(string s) {
        unordered_map<char,int>mp;
        int cnt=1;
        int sum=0;
        for(char i='z';i>='a';i--) {
            mp[i]=cnt;
            cnt++;
        }
        for(int i=0;i<s.size();i++) {
            int product=(i+1)*mp[s[i]];
            sum+=product;
        }
        return sum;
    }
};