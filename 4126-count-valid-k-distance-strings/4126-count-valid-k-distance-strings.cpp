class Solution {
public:
    int countValidStrings(int n, int k) {
        // return (26^k*25^(n-k))%1e9+7;
        int ans = 1;
        int mod = 1e9+7;
        int x = n-k;
        while(k--){
            ans =( ans *1LL * 26)%mod;
        }
        while(x--){
            ans = (ans * 1LL * 25)%mod;
        }
        return ans;
    }
};