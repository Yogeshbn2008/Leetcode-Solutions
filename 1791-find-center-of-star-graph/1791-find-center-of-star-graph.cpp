class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int>mp;
        for(int i =0;i<n;i++){
            mp[edges[i][0]]++;
            mp[edges[i][1]]++;
        }
        int ans = 0;
        int mx = INT_MIN;
        for(auto &it : mp){
            if(it.second > mx){
                ans = it.first;
                mx = it.second;
            }
        }
        return ans;
    }
};