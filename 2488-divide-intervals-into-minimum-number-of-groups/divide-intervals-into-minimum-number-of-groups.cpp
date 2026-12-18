class Solution {
public:
    int minGroups(vector<vector<int>>& nums) {
        int n = nums.size();
        vector<int> start(n), end(n);
        for(int i = 0; i < n; i++){
            start[i] = nums[i][0];
            end[i] = nums[i][1];
        }
        sort(start.begin(), start.end());
        sort(end.begin(), end.end());
        int i = 0, j = 0;
        int active = 0, maxgrp = 0;
        while(i < n){
            if(start[i] <= end[j]){
                active++;
                maxgrp = max(maxgrp, active);
                i++;
            }
            else{
                active--;
                j++;
            }
        }
        return maxgrp;
    }
};