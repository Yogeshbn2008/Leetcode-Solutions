// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//        int n = nums.size();
//         vector<int>arr(n);
//         for(int i =0;i<n;i++){
//             int cnt1 =0;
//             int cnt2 =0;
//             int s1 =0;
//             int s2 =0;
          
//             for(int j = 0;j<=i;j++){
//                 s1 += nums[j];
//                 cnt1++;
//             }
//             for(int j = i+1;i<n;i++){
//                 s2 += nums[j];
//                 cnt2++;
//             }
//             arr[i] = (abs(((s1/cnt1) - ( s2/cnt2))));
//         }
//         int mini = INT_MAX;
//         int ans =0;
//         for(int i =0;i<n;i++){
//             if(arr[i]<mini){
//                 mini = arr[i];
//                 ans = i;
//             }
//         }
//         return ans;
//     }
// };
// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         int n = nums.size();
//         long long mini = LLONG_MAX;
//         int ans = 0;

//         for (int i = 0; i < n; i++) {
//             // Left part: indices 0 to i
//             long long s1 = 0;
//             for (int j = 0; j <= i; j++) {
//                 s1 += nums[j];
//             }
//             long long avg1 = s1 / (i + 1);

//             // Right part: indices i+1 to n-1
//             long long s2 = 0;
//             int cnt2 = n - i - 1;
//             for (int j = i + 1; j < n; j++) {
//                 s2 += nums[j];
//             }
//             long long avg2 = (cnt2 == 0) ? 0 : s2 / cnt2;

//             long long diff = abs(avg1 - avg2);

//             if (diff < mini) {
//                 mini = diff;
//                 ans = i;
//             }
//         }
//         return ans;
//     }
// };
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for (int x : nums) total += x;

        long long prefix = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            long long avg1 = prefix / (i + 1);
            long long avg2 = 0;
            if (i != n - 1) {
                avg2 = (total - prefix) / (n - i - 1);
            }

            long long diff = abs(avg1 - avg2);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};