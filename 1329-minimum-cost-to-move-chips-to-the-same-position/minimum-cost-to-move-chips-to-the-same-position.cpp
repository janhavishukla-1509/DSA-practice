class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int n = position.size();
        int evenCount = 0, oddCount = 0;
        for(int i = 0 ; i < n; i++){
            if(position[i] % 2 == 0){
                evenCount++;
            }
            else oddCount++;
        }
        return min(evenCount, oddCount);
    }
};