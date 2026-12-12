class Solution {
public:
    int findMaxRow(vector<vector<int>>& mat, int col){
        int maxRow = 0;
        for(int row = 1; row < mat.size(); row++){
            if(mat[row][col] > mat[maxRow][col]){
                maxRow = row;
            }
        }
        return maxRow;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int low = 0;
        int high = n - 1;
        while(low <= high){
            int mid = low + (high - low) / 2;
            int maxRow = findMaxRow(mat, mid);
            int leftVal = (mid - 1 >= 0) ? mat[maxRow][mid - 1] : -1;
            int rightVal = (mid + 1 < n) ? mat[maxRow][mid + 1] : -1;
            int currVal = mat[maxRow][mid];

            if (currVal > leftVal && currVal > rightVal) {
                return {maxRow, mid};
            } else if (leftVal > currVal) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return {-1, -1};
    }
};