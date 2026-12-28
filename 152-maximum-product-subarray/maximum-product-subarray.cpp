class Solution {
public:
    int maxProduct(vector<int>& nums) {
//         int n = nums.size();
//        long long min_prod=1;
//        long long max_prod=1;
//        long long maxproduct =INT_MIN;
//        bool pos_take = true;
//        bool neg_take = true;
//        int i=0;
//        int count=0;
//        int neg_count=0;
//         while(i<n){
//             if(nums[i]>0){
//                 if(pos_take){
//                     max_prod = 1LL*max_prod*nums[i];
//                 }
//                 else if(!pos_take){
//                     max_prod = max(max_prod,(long long)nums[i]);
//                     pos_take=true;
//                 }
//                 else if(neg_take){
//                         min_prod=1LL*min_prod*nums[i];
//                 }
//              else if(!neg_take){
//                 min_prod=min((long long)min_prod,1LL*min_prod*nums[i]);
//                 neg_take=true;
//              }
                
//               count++;
//             }
//             else if(nums[i]<0){
//                 neg_count++;
//                 if(i<=0||count<=0){
//                     max_prod=nums[i];
//                 }
//                 if(i>0){
//                 max_prod=max(max_prod,1LL*min_prod*nums[i]);

//                 }
//                 min_prod= min((long long)nums[i],1LL*min_prod*nums[i]);
//                 if(neg_count%2!=0){
//                 pos_take=false;
//                 }
//                 if(neg_count%2==0){
//                     pos_take=true;
//                 }
//             }
//             else{
//                maxproduct=max((long long)0,max_prod);
//                neg_take=false;
//                pos_take=false;
//                max_prod=1;
//                min_prod=1;
//             }
//             i++;
//         }
//   maxproduct=max(maxproduct,max_prod);
//   return maxproduct;
      int n = nums.size();
      long long minprod = nums[0];
      long long maxprod = nums[0];
      long long ans = nums[0];
      int i=1;
      if(n==1){
        return nums[0];
      }
      while(i<n){
        long long resultprod=maxprod;
        maxprod = max(1LL*maxprod*nums[i],1LL*minprod*nums[i]);
        maxprod=max(maxprod,(long long)nums[i]);
        minprod=min(1LL*resultprod*nums[i],1LL*minprod*nums[i]);
        minprod=min(minprod,(long long)nums[i]);
        ans = max(ans,maxprod);
        i++;
      }
      return (int)ans;
    }
};