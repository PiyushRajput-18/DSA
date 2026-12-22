class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,vector<int>>mpp;
        vector<int>ans;
        int n = nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]].push_back(i);
        }
        sort(nums.begin(),nums.end());
       int i=0;
       int j=n-1;
       while(i<j){
         if(nums[i]+nums[j]>target){
               j--;
         }
         else if(nums[i]+nums[j]<target){
            i++;
         }
         else{
            if(nums[i] == nums[j]) {
        ans.push_back(mpp[nums[i]][0]);
        ans.push_back(mpp[nums[i]][1]);
    }
    else {
        ans.push_back(mpp[nums[i]][0]);
        ans.push_back(mpp[nums[j]][0]);
    }
    break;
         }
       }
     
       sort(ans.begin(),ans.end());
       return ans;
       
          }
};


