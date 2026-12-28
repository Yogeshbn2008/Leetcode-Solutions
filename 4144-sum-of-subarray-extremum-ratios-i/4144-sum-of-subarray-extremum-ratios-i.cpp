class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        int n = nums.size();
        for(int i =0;i<n;i++){
            int mx = nums[i];
            int mn = nums[i];
            for(int j = i;j<n;j++){
                mx = max(nums[j],mx);
                mn = min(nums[j] , mn);
                ans = ans + (double)( (double)mx/ (double)mn);
            }
        }
        return ans;
    }
};