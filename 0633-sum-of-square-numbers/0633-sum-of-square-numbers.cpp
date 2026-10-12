class Solution {
public:
    bool judgeSquareSum(int c) {
        long long no1=0;
       long long no2=sqrt(c);
        while(no1<=no2) {
        long long sum=no1*no1+no2*no2;
        if(sum==c) {
            return true;
        }
        else if(sum>c) {
            no2--;
        }
        else{
            no1++;
        }
        }
return false;
        
    }
};