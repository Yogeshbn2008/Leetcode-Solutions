class Solution {
public:
    int bitwiseComplement(int n) {
        string s = "";
        if(n == 0)return 1;
        while(n > 0) {
            s += (n % 2) + '0';
            n /= 2;
        }

        reverse(s.begin(), s.end());

        for(char &c : s) {
            if(c == '0') c = '1';
            else c = '0';
        }

        return stoi(s, nullptr, 2);
    }
};