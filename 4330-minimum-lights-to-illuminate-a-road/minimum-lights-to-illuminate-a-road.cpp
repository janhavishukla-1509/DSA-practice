class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int v = 0;
        vector<int> diff(n + 1, 0);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                v = lights[i];
                int left = max(0, i - v);
                int right = min(n - 1, i + v);
                diff[left] += 1;
                diff[right + 1] -= 1;
            }
        }
        vector<bool> visible(n, false);
        int active = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active > 0) {
                visible[i] = true;
            }
        }
        int count = 0;
        int i = 0;
        while (i < n) {
            if (visible[i]) {
                i++;
            } else {
                count++;
                i += 3;
            }
        }
        return count;
    }
};