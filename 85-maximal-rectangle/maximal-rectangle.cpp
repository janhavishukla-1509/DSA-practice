class Solution {
public:
    int largestRec(vector<int>& ht){
        stack<int> st;
        int maxArea = 0;
        int n = ht.size();
        for(int i = 0; i <= n; i++){
            int currHt = (i == n) ? 0 : ht[i];
            while(!st.empty() && ht[st.top()] > currHt){
                int h = ht[st.top()];
                st.pop();
                int width = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, h * width);
            }
            st.push(i);
        }
        return maxArea;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> ht(m, 0);
        int maxArea = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(matrix[i][j] == '1'){
                    ht[j]++;
                }
                else{
                    ht[j] = 0;
                }
            }
            maxArea = max(maxArea, largestRec(ht));
        }
        return maxArea;
    }
};