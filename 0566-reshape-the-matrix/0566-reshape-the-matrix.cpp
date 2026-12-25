class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=mat.size(), n= mat[0].size();
        int k=0;

        if((m*n)!=(r*c)){
            return mat;
        }
        vector<vector<int>> ans(r, vector<int>(c));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                ans[k/c][k%c]=mat[i][j];
                k++;
            }
        }
        return ans;
    }
};