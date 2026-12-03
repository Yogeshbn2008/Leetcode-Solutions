class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>mp;
        for(int i : deck){
            mp[i]++;
        }
        int ans =0;
        for(auto &it : mp){
        //    int x = it.second;
        //    static int ans = x;
        //     if(ans != x)return false;
        ans = gcd(ans,it.second);
        }
            return ans>=2;
    }
};