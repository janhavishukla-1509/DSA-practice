class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128, 0);
        for(char c : s){
            freq[c]++;
        }
        vector<pair<int, int>> charFreq;
        for(int i = 0; i < 128; i++){
            char c = i;
            charFreq.push_back({freq[i], c});
        }
        string result = "";
        sort(charFreq.rbegin(), charFreq.rend());
        for(int i = 0; i < charFreq.size(); i++){
            int count = charFreq[i].first;
            char ch = charFreq[i].second;
            while(count > 0){
                result += ch;
                count --;
            }
        }
        return result;
    }
};