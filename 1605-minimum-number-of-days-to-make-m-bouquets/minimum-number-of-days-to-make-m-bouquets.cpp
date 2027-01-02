class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int low = *min_element(bloomDay.begin(),bloomDay.end());
        int high = *max_element(bloomDay.begin(),bloomDay.end());
        int ans = high;
        int mid=(low+high)/2;
       if((long long)m*k > n){
            return -1;
        }
        int x =m;
        int y=k;
        while(low<=high){
            int mid = (low+high)/2;
            int count =0;
            for(int i=0;i<n;i++){
                  if(bloomDay[i] <= mid) {
                        y--;

                        if(y == 0) {
                            count++;
                                y = k;
                               }
                       }
                  else {
                      y = k;
                        }
                    
            }
            if(count>=m){
                ans = min(ans,mid);
                high = mid-1;
            }
            else{
                 low = mid+1;
            }
            x=m;
            y=k;
        }
        return ans;
    }
};