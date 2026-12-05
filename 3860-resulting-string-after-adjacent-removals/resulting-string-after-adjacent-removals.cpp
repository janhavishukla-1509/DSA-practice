class Solution {
public:
    bool isConsecutive(char a, char b){
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
    string resultingString(string s) {
        int n = s.length();
        string res;
        res.reserve(s.size());
        for(char ch : s){
            if(!res.empty() && isConsecutive(res.back(), ch)){
                res.pop_back();
            }
            else{
                res.push_back(ch);
            }
        }
        return res;
    }
};