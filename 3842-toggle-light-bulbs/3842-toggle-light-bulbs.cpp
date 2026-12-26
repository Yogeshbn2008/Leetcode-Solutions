class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>mp;
        for(int i : bulbs){
            mp[i]++;
        }
        for(auto &it : mp){
            if(it.second % 2){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};