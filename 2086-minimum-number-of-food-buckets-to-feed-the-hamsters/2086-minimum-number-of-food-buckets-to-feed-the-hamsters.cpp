class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                // already fed by a previous bucket on the left
                if (i > 0 && hamsters[i - 1] == 'B') continue;

                // try to place a bucket on the right
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    buckets++;
                }
                // otherwise try to place on the left
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    buckets++;
                }
                // neither side possible
                else {
                    return -1;
                }
            }
        }
        return buckets;
    }
};