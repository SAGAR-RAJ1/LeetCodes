class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int el = nums[0];
        int count =1;

        for(int i = 1; i<n; i++){
             if(count==0 || nums[i]==el){
                if(count==0)el=nums[i];
                count++;
             }else{
                count--;
             }
        }

        int cnt=0;
        for(auto &a:nums){
            if(a==el)cnt++;
        }
        if(cnt>(n/2))return el;
        return -1;
    }
};