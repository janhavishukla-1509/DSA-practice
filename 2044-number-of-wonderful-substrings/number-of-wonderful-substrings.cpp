class Solution {
public:
    long long wonderfulSubstrings(string word) {
        vector<long long> count(1024, 0);
        count[0] = 1;
        long long ans = 0;
        int mask = 0;
        for(char c : word){
            mask ^= (1 << (c - 'a'));
            ans += count[mask];
            for(int k = 0; k < 10; k++){
                int target_mask = mask ^ (1 << k);
                ans += count[target_mask];
            }
            count[mask]++;
        }
        return ans;
    }
};