class Solution {
public:
vector<vector<int>> dp;
    int pascal(int n, int c) {
        if(c == 1 || c == n) {
            return 1;
        }

        if(dp[n][c] != -1) {
            return dp[n][c];
        }

        int a = pascal(n-1, c-1);
        int b = pascal(n-1, c);

        return dp[n][c] = a + b;
    }
    vector<vector<int>> generate(int n) {
         dp.assign(n+1, vector<int>(n+1, -1));
     vector<vector<int>>ans;
     for(int i=1;i<=n;i++){
         vector<int>result;
        for(int c=1;c<=i;c++){
       
         result.push_back(pascal(i,c));
     }
     ans.push_back(result);
     }
       return ans;
        
    }
};