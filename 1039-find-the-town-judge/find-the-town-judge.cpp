class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n + 1);
        vector<int> inDeg(n + 1, 0);
        for(const auto& node : trust){
            adj[node[0]].push_back(node[1]);
        }
        for(int u = 1; u <= n; u++){
            for(int v : adj[u]){
                inDeg[v]++;
            }
        }
        for(int i = 1; i <= n; i++){
            int outDeg = adj[i].size();
            if(inDeg[i] == n - 1 && outDeg == 0){
                return i;
            }
        }
        return -1;
    }
};