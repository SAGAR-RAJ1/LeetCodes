class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
        int ans = 0;
        unordered_map<int,int>m;
        m[0]++;
        int xr=0;
        for(auto &a:arr){
            xr^=a;
            int x = xr^k;
            ans+=m[x];
            m[xr]++;
        }
        
        return ans;
    }
};