class Solution {
  public:
    int findUnique(vector<int> &arr) {
        // code here
        int ans = 0;
        for(auto &a:arr)ans^=a;
        return ans;
    }
};