class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin(),weights.end());
        int high=0;
        for(int i=0;i<n;i++){
            high+=weights[i];
        }
        int ans =high;
        int mid=(low+high)/2;
        while(low<=high){
            int mid=low-(low-high)/2;
             int count=0;
             int num=1;
             for(int i=0;i<n;i++){
                count+=(weights[i]);
                 if(count>mid){
                  count=0;
                    num++;
                    count=weights[i];
                }
             }
             if(num<=days){
                 ans = min(ans,mid);
                 high=mid-1;
                 
             }
             else{
                  low=mid+1;   
             }
        }
        return ans;
    }
};