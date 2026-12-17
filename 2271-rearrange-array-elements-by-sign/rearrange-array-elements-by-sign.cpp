class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
       int n= nums.size();
       vector<int>ans(n);
       int evenindex =0;
       int oddindex = 1;
       for(int i=0;i<n;i++){
        if(nums[i]>0){
            ans[evenindex]=nums[i];
            evenindex = evenindex+2;
        }
        else{
             
            ans[oddindex]=nums[i];
            oddindex = oddindex+2;
        
        }
       }
       return ans;
    }
};
