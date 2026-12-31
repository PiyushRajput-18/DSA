class Solution {
public:
  int firstocc(vector<int>&nums,int target){
    int n = nums.size();
    int low =0;
    int high = n-1;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(mid>0){
       if(nums[mid]==target&&nums[mid-1]!=target){
             return mid;
       }
       else if(nums[mid]==target&&nums[mid-1]==target){
           high = mid-1;
       }
       else if(nums[mid]>target){
            high = mid-1;
       }
       else{
        low=mid+1;
       }
    }
    else{
        if(nums[mid]==target){
            return 0;
        }else{
            low = mid+1; 
        }
    }
    }
    return -1;
  }
   int lastocc(vector<int>&nums,int target){
    int n = nums.size();
    int low =0;
    int high = n-1;
    while(low<=high){
      int mid = low + (high-low)/2;
        if(mid<n-1){
       if(nums[mid]==target&&nums[mid+1]!=target){
             return mid;
       }
       else if(nums[mid]==target&&nums[mid+1]==target){
           low=mid+1;
       }
       else if(nums[mid]>target){
            high = mid-1;
       }
       else{
        low=mid+1;
       }
    }
    else{
        if(nums[mid]==target){
            return n-1;
        } else{
               high = mid-1;
        } 
    }
    }
    return -1;
  }
    vector<int> searchRange(vector<int> &nums, int target){
       int n = nums.size();
       if(n==0){
        return {-1,-1};
       }
     int first = firstocc(nums,target);
     int last = lastocc(nums,target);
     return {first,last};
    }
};