// class Solution {
// public:
//     bool isPrefixString(string s, vector<string>& words) {
//         // string ans = "";
//         // int n = s.length();
//         // int a =0;
//         // for(string w : words){
//         //     ans += w ;
//         //      a = ans.length();
//         //     if(n<a)return false;
//         //     // else if(n>a)return false;
//         //   if(n == a) break;
//         // }if(n>a) return false;
//         // return true;
//          string ans = "";

//         for(string w : words){

//             ans += w;

//             if(ans == s)
//                 return true;

//             if(ans.length() > s.length())
//                 return false;
//         }

//         return false;
//     }
// };
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        for (const string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) {
                    ++i;
                } else {
                    return false;
                }
            }
            if (i == n) return true;
        }
        return false;
    }
};   