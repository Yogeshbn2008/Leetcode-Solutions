
class Solution {
public:
    int largestInteger(int num) {
        string n = to_string(num);

        vector<int> even, odd;

        for (char c : n) {
            int x = c - '0';

            if (x % 2 == 0)
                even.push_back(x);
            else
                odd.push_back(x);
        }

        sort(even.rbegin(), even.rend());
        sort(odd.rbegin(), odd.rend());

        int i = 0, j = 0;
        string ans = "";

        for (char c : n) {
            int x = c - '0';

            if (x % 2 == 0)
                ans += to_string(even[i++]);
            else
                ans += to_string(odd[j++]);
        }

        return stoi(ans);
    }
};
