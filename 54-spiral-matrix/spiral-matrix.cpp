class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<int>ans;
        int top = 0;
          int bottom = n-1;
        int left = 0;
         int right = m-1;
       while((top<=bottom)&&(left<=right)){
        for(int i=left;i<=right;i++){
            ans.push_back(mat[top][i]);
        }
         top++;
        for(int j=top;j<=bottom;j++){
               ans.push_back(mat[j][right]);
        }
             right--;
      if(top<=bottom){
        for(int k=right;k>=left;k--){
            ans.push_back(mat[bottom][k]);
        }
        bottom--;
      }
        if(left<=right){
        for(int l=bottom;l>=top;l--){
            ans.push_back(mat[l][left]);
        }
       
          left++;
        }
      
        
        }
        return ans;

    }
};