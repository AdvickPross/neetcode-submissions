class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int max = *max_element(piles.begin(), piles.end());
        if (h == n) return max;
        int low = 1;
        int i = max;
        while (low < max) {
            i = (low + max)/2;
            long long count = 0;
            for (int j = 0; j < n; j++) {
                count += (piles[j] + i - 1) / i;
                if (count > h) break;
            }
            if (count <= h) {
                max = i;
            } else {
                low = i+1;
            }
        }
        return low;
    }
};
