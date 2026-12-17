class Solution {
public:
    vector<vector<int>> dp;

    int pascal(int r, int c) {
        if(c == 0 || c == r) {
            return 1;
        }

        if(dp[r][c] != -1) {
            return dp[r][c];
        }

        int a = pascal(r-1, c-1);
        int b = pascal(r-1, c);

        return dp[r][c] = a + b;
    }

    vector<int> getRow(int rowIndex) {
        dp.assign(rowIndex+1, vector<int>(rowIndex+1, -1));

        vector<int> ans;

        for(int c = 0; c <= rowIndex; c++) {
            ans.push_back(pascal(rowIndex, c));
        }

        return ans;
    }
};