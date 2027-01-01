class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low =1;
        int high =*max_element(nums.begin(),nums.end());
        int ans = low;
        while(low<=high){
            int mid = (low+high)/2;
            int count =0;
            for(int i=0;i<n;i++){
               count += (nums[i] + mid - 1) / mid;
            }
            if(count<=threshold){
                ans = mid;
                high=mid-1;
            }
            else{
               low= mid+1;
            }
        }
        return ans;
    }
};