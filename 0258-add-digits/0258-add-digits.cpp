class Solution {
public:
    int addDigits(int num) {
      int ans=num;
      string s=to_string(ans);
      while(s.size()>1) {
        int sum=0;
        while(ans!=0) {
       sum+=ans%10;
       ans=ans/10;
        }
        s=to_string(sum);
        ans=sum;
    
      }

      return ans;
    }
};