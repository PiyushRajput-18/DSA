class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
         vector<vector<int>>ans;
         sort(nums.begin(),nums.end());
          for(int i=0;i<n;i++){
            vector<int>result;
               int c = nums[i];
               int target = -c;
               int left = i+1;
               int right = n-1;
                if(i>0){
                   if(nums[i]==nums[i-1]){
                    continue;
                   }
                }
               while(left<right){
                        if(nums[left]+nums[right]>target){
                            right--;
                        }
                        else if(nums[left]+nums[right]<target){
                            left++;
                        }
                        else{
                            result.push_back(c);
                            result.push_back(nums[left]);
                            result.push_back(nums[right]);
                            ans.push_back(result);
                            result.clear();
                            left++;
                            right--;


                    while(left<right && nums[left]==nums[left-1]){
                        left++;
                    }
                    while(left<right && nums[right]==nums[right+1]){
                        right--;
                    }
                        }
               }             
          }
          return ans;
    }
};