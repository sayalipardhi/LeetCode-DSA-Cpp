class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth=0;
        int m=accounts.size(), n=accounts[0].size();

        for(int row=0 ; row<m; row++){
            int sum=0;
            for(int col=0; col<n; col++){
                sum =sum +accounts[row][col];
            }
            maxWealth=max(sum, maxWealth);
        }
        return maxWealth;
    }
};