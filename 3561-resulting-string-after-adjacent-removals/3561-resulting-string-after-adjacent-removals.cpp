class Solution {
public:
    string resultingString(string s) {
        // while (s.size() >= 2) {
        //     bool found = false;
        //     for (int i = 0; i < (int)s.size() - 1; i++) {
        //         int diff = abs(s[i] - s[i + 1]);
        //         if (diff == 1 || diff == 25) {
        //             s.erase(i, 2);
        //             found = true;
        //             break;
        //         }
        //     }
        //     if (!found) break;
        // }
        // return s;
        string ans ;
        for(char c : s){
            if(!ans.empty() && (abs(ans.back() - c) == 1 || abs(ans.back() - c) == 25)){
                ans.pop_back();
            }else{
                ans.push_back(c);
            }
        }
        return ans;
    }
};   