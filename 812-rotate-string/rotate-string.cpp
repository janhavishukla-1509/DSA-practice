class Solution {
public:
    bool rotateString(string s, string goal) {
         if(s.length() != goal.length()) return false;
         //APPROACH - 1
        // for(int i = 0; i < s.length(); i++){
        //     string rotated = s.substr(i) + s.substr(0, i);
        //     if(rotated == goal){
        //         return true;
        //     }
        // }
        // return false;

        //APPROACH - 2
        string doubled = s + s;
        return doubled.contains(goal);
    }
};