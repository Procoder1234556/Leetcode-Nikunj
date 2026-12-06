class Solution {
public:
    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        if (a.size() > b.size()) return findMedianSortedArrays(b, a); // a hamesha chhota

        int n1 = a.size(), n2 = b.size();
        int lo = 0, hi = n1;
        int half = (n1 + n2 + 1) / 2;

        while (lo <= hi) {
            int cut1 = lo + (hi - lo) / 2;   // a se kitne left me
            int cut2 = half - cut1;          // b se kitne left me

            int l1 = (cut1 == 0)  ? INT_MIN : a[cut1 - 1];
            int r1 = (cut1 == n1) ? INT_MAX : a[cut1];
            int l2 = (cut2 == 0)  ? INT_MIN : b[cut2 - 1];
            int r2 = (cut2 == n2) ? INT_MAX : b[cut2];

            if (l1 <= r2 && l2 <= r1) {
                if ((n1 + n2) % 2 == 1) return max(l1, l2);
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            }
            else if (l1 > r2) hi = cut1 - 1;   // a se kam lo
            else lo = cut1 + 1;                // a se zyada lo
        }
        return 0.0;
    }
};