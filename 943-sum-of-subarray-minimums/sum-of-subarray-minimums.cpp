class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n = nums.size();
        const int MOD = 1e9 + 7;
        vector<int> left(n), right(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }
            left[i] = st.empty() ? (i + 1) : (i - st.top());
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            right[i] = st.empty() ? (n - i) : (st.top() - i);
            st.push(i);
        }
        long long totalSum = 0;
        for(int i = 0; i < n; i++){
            long long count = (long long)left[i] * right[i];
            totalSum = (totalSum + nums[i] * count) % MOD;
        }
        return (int)totalSum;
    }
};