// class Solution {
// public:
//     long long countPairs(vector<int>& nums, int d) {
//         long long res =0;
//         int n = nums.size();
//         vector<int>ans(n,0);
        
//         for(int i =0;i<n;i++){
//          ans[i] = (sum(nums[i]));
//         }
//         for(int i =0;i<n;i++){
//             int j = i+d;
//             while(j<n && j-i>=d){
//                 if(ans[i] == ans[j]){
//                     res++;
//                 }
//                 j++;
//             }
//         }
//         return res;
//     }
//     int sum(int num){
//         int s = 0;
//         while(num>0){
//             s += num%10;
//             num /= 10;
//         }
//         return s;
//     }
// };
class Solution {
public:
    int sum(int num) {
        int s = 0;
        while(num > 0) {
            s += num % 10;
            num /= 10;
        }
        return s;
    }

    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> ans(n);

        for(int i = 0; i < n; i++) {
            ans[i] = sum(nums[i]);
        }

        vector<int> cnt(82, 0);
        long long res = 0;

        for(int j = d; j < n; j++) {
            cnt[ans[j-d]]++;
            res += cnt[ans[j]];
        }

        return res;
    }
};