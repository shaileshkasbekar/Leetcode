class Solution {
public:
    bool canAliceWin(int n) {
        int ans=n;
        int no=10;
        int cnt=0;
        while(ans>0&& ans>=no) {
            ans-=no;
            no--;
            cnt++;
        }
        return cnt%2==1;
    }
};