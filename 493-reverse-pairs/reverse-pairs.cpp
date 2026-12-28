
long long merge(vector<int>& arr, int low, int mid, int high) {
    vector<int> temp;
    long long count =0;
    int left = low;
    int right = mid + 1;

    for(int i = left; i <= mid; i++) {
    if(right <= high && arr[i] > 2LL * arr[right]) {
        while(right <= high && arr[i] > 2LL * arr[right]) {
            right++;
        }
    }

    count += right - (mid + 1);
}
 

        left = low;
        right = mid + 1;

    // Merge two sorted halves
    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        }
        else {
            temp.push_back(arr[right]);
            right++;
        }
    }

    // Copy remaining elements
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }

    while (right <= high) {
        temp.push_back(arr[right]);
        right++;
    }

    // Copy temp back to original array
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
    return count;
}

long long mergeSort(vector<int>& arr, int low, int high) {
    long long count=0;
    if (low >= high) return count;

    int mid = low + (high - low) / 2;

    count+=mergeSort(arr, low, mid);
    count+=mergeSort(arr, mid + 1, high);

   count+= merge(arr, low, mid, high);
   return count;
}


class Solution {
public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
      return mergeSort(nums,0,n-1);  
    }
};