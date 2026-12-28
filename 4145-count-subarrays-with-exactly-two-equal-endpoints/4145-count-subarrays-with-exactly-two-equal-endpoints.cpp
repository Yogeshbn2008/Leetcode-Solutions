class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans =0;
        int n = nums.size();
        // for(int i =0;i<n;i++){
        //     int cnt = 0;
        //     int x = nums[i];
        //     for(int j = i;j<n;j++){
        //         if(x == nums[j]){
        //             cnt++;
        //         }
        //         if(cnt == 2 && nums[j] == x){
        //             ans++;
        //             continue;
        //         }
        //     }
        // }
        // return ans;
        // int l =0;
        // int r = n-1;
        // while(l<=r){
        //     if(nums[l] == nums[r])ans++;
        //     l++;r--;
        // }
        // return ans;
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        for(auto &[val,cnt]:mp){
            if(cnt>=2){
                ans += cnt-1;
            }
        }
        return ans;
    }
};