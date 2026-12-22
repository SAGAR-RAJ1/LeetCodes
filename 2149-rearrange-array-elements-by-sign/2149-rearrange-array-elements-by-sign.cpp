class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n);

        int i = 0 , j = 1;

        for(auto &a:nums){
            if(a>=0){
                ans[i]=a;
                i+=2;
            }else{
                ans[j]=a;
                j+=2;
            }
        }
        return ans;
    }
};