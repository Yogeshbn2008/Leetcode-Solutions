class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        // for(int i =0;i<n;i++){
        //     int mn = nums[i];
        //     int mx = nums[i];
        //     for(int j = i;j<n;j++){
        //         mn = min(nums[j],mn);
        //         mx = max(nums[j],mx);
        //         ans += mn/mx;
        //     }
        // }
        int cnt =0;
        for(int i =0;i<n;i++){
            if(i>0 && nums[i] == nums[i-1]){
                cnt++;
            }else{
                cnt =1;
            }
            ans += cnt;
        }
        return ans;
    }
};