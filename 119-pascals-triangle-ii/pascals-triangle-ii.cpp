class Solution {
public:
    vector<int> getRow(int rowIndex) {
        // vector<int> row;
        if(rowIndex == 0) return {1};
        if(rowIndex == 1) return {1, 1};
        vector<vector<int>> pascal;
        for(int i = 0; i <= rowIndex; i++){
            vector<int> row(i + 1, 1);
            for(int j = 1; j < i; j++){
                row[j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
            }
            pascal.push_back(row);
        }
        return pascal[rowIndex];
    }
};