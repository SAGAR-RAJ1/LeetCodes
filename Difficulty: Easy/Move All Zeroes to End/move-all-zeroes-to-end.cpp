class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
        int find = -1;
        int n =arr.size();
        for(int i = 0 ; i<n;i++){
            if(arr[i]==0){
                find=i;
                break;
            }
        }
        
        if(find==-1)return;
        
        for(int i = find+1 ; i<n;i++){
            if(arr[i]!=0){
                swap(arr[i],arr[find]);
                find++;
            }
        }
    }
    
    
};