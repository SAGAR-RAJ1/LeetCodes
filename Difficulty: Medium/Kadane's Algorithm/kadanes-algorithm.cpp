class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int ans = 0;
        int res = INT_MIN;
        for(int i = 0 ; i<arr.size();i++){
            ans+=arr[i];
            if(ans>res)res=ans;
            if(ans<0)ans=0;
        }
        
        return res;
    }
};