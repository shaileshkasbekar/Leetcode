class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
      int cnt=0;
      int ans=arr2[arr2.size()-1];
      
      for(int i=0;i<arr1.size();i++) {
        bool valid=true;
        for(int j=0;j<arr2.size();j++) {
            if(abs(arr1[i]-arr2[j])<=d) {
            valid=false;
            }
        }
        if(valid) {
            cnt++;
        }
        }

      return cnt;
    }
};