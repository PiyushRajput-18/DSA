class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            int first = nums[i];
            vector<int>result;
            if(i>0){
                if(nums[i]==nums[i-1]){
                    continue;
                }
            }
            for(int j=i+1;j<n;j++){
              int second = nums[j];
              int left = j+1;
              int right = n-1;
              if(j>(i+1)){
                if(nums[j]==nums[j-1]){
                    continue;
                }
              }
          long long tar = (long long)target - nums[i] - nums[j]; 
              while(left<right){
                if((long long)nums[left]+nums[right]>tar){
                    right--;
                }
                else if((long long)nums[left]+nums[right]<tar){
                    left++;
                }
                else{
                    result.push_back(first);
                    result.push_back(second);
                    result.push_back(nums[left]);
                    result.push_back(nums[right]);
                    ans.push_back(result);
                    result.clear();
                    left++;
                    right--;

                    while(left<right&&nums[left]==nums[left-1]){
                        left++;
                    }
                    while(left<right&&nums[right]==nums[right+1]){
                        right--;
                    }
                }
              }
            }
        }
        return ans;
    }
};