// class Solution {
// public:
//     int nthUglyNumber(int n, int a, int b, int c) {
//         int cnt = 0;
//         for(int i =1;i<1e9;i++){
//             if((i%a == 0) || (i%b == 0) || (i%c == 0)){
//                 cnt++;
//             }
//             if(cnt == n)return i;
//         }
//         return 0;
        
//     }
// };
class Solution {
public:
    long long gcd(long long a, long long b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long low = 1, high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;

            if (cnt >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};