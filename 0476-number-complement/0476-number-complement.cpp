class Solution {
public:
    int findComplement(int num) {
        string s = "";

        while(num > 0) {
            s += (num % 2) + '0';
            num /= 2;
        }

        reverse(s.begin(), s.end());

        for(char &c : s) {
            if(c == '0') c = '1';
            else c = '0';
        }

        return stoi(s, nullptr, 2);
    }
};