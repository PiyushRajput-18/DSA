class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>prefixsum;
        prefixsum.push_back(nums[0]);

        for(int i = 1; i < n; i++) {
            prefixsum.push_back(nums[i] + prefixsum[i-1]);
        }

        unordered_map<int,int>mpp;
        mpp[0] = 1;

       int ans=0;
       for(int i=0;i<n;i++){
        if(mpp.find(prefixsum[i]-k)!=mpp.end()){
            ans+=mpp[prefixsum[i]-k];
        }
        mpp[prefixsum[i]]++;
       }
       return ans;
    }
};