class Solution {
public:
    void nextPermutation(vector<int>& nums) {
       int n = nums.size();
      int maxele = nums[n-1];
      int j;
     for(j=n-2;j>=0;j--){
          if(nums[j]>=maxele){
            maxele=nums[j];
          }
          else{
            break;
          }
      }
       if(j < 0){
            reverse(nums.begin(), nums.end());
            return;
        }
      int ele = nums[j];
      int i;
      for(i=n-1;i>j;i--){
        if(nums[i]>ele){
            break;
        }
      }
      swap(nums[j],nums[i]);
      reverse(nums.begin()+j+1, nums.end());
    }
};