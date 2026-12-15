class Solution {
public:
    void helper(string &num, int tar, string comb, vector<string>& ans, int idx, long currVal, long prevOperand){
        if(idx == num.size()){
            if(currVal == tar){
                ans.push_back(comb);
            }
            return;
        }
        for(int i = idx; i < num.size(); i++){
            if(num[idx] == '0' && i > idx){
                break;
            }
            string part = num.substr(idx, i - idx + 1);
            long currNum = stol(part);
            if(idx == 0){
                helper(num, tar, part, ans, i + 1, currNum, currNum);
            }
            else{
                helper(num, tar, comb + "+" +  part, ans, i + 1, currNum + currVal, currNum);
                helper(num, tar, comb + "-" + part, ans, i + 1, currVal - currNum, -currNum);
                helper(num, tar, comb + "*" +  part, ans, i + 1, (currVal - prevOperand) +  (prevOperand * currNum), prevOperand * currNum);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        vector<string> ans;
        helper(num, target, "", ans, 0, 0, 0);
        return ans;
    }
};