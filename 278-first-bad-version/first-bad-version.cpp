// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, h = n, m = 0;

        while (l < h) {
            // Prevents integer overflow when l + h > INT_MAX
            m = l + (h - l) / 2;

            if (!isBadVersion(m)) {
                l = m + 1; // First bad version must be to the right
            } else {
                h = m;     // m might be the first bad version
            }
        }

        return l;
    }
};