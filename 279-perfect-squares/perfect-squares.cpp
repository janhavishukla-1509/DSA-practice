class Solution {
public:
    int numSquares(int n) {
        vector<bool> vis(n + 1, false);
        queue<int> q;
        q.push(n);
        vis[n] = true;
        int steps = 0;
        while(q.size() > 0){
            steps++;
            int levelSize = q.size();
            for(int i = 0; i < levelSize; i++){
                int rem = q.front();
                
                q.pop();
                for(int k = 1; k * k <= rem; k++){
                    int next = rem - k * k;
                    if(next == 0) return steps;
                    if(!vis[next]){
                        vis[next] = true;
                        q.push(next);
                    }
                }
            }
        }
        return steps;
    }
};