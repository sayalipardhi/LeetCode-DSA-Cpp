class Solution {
public:
bool searchInRow(vector<vector<int>>& matrix, int target ,int row) {
    int n =matrix[0].size();
    int st=0, end=n-1;

    while(st<=end){
        int mid= st+(end-st)/2;
        if(target==matrix[row][mid]){
            return true;
        }else if(target>matrix[row][mid]){
            st=mid+1;
        }else{
            end=mid-1;
    }
    }
    return false;

}
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size(), n=matrix[0].size();

        int sR=0, eR=m-1;
        while(sR<=eR){
            int midR=sR+(eR-sR)/2;

            if(target>=matrix[midR][0] && target<=matrix[midR][n-1]){
                return searchInRow(matrix, target, midR);
            }
            else if( target>=matrix[midR][n-1]){
                sR=midR+1;
            }
            else{
                eR=midR-1;
            }
        }
        return false;
    }
};