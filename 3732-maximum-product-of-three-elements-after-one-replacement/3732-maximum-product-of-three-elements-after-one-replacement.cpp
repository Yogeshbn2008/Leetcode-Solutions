class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long a = nums[0];
        long long b = nums[1];
        long long c = nums[n-2];
        long long d = nums[n-1];

        return max({
            a * b * 100000LL,
            c * d * 100000LL,
            -a * d * 100000LL
        });
    }
};
// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         int n = nums.size();
//         long long ans = LLONG_MIN;

//         for(int i = 0; i < n; i++) {
//             int temp = nums[i];

//             for(int sign = -1; sign <= 1; sign += 2) {
//                 nums[i] = sign * 100000;

//                 for(int j = 0; j < n; j++) {
//                     for(int k = j + 1; k < n; k++) {
//                         for(int l = k + 1; l < n; l++) {
//                             long long product = 1LL * nums[j] * nums[k] * nums[l];
//                             ans = max(ans, product);
//                         }
//                     }
//                 }
//             }

//             nums[i] = temp;
//         }

//         return ans;
//     }
// };