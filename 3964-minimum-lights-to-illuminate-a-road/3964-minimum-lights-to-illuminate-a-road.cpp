class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> best(n, -1);
        for (int j = 0; j < n; j++) {
            if (lights[j] > 0) {
                int l = max(0, j - lights[j]);
                int r = min(n - 1, j + lights[j]);
                best[l] = max(best[l], r);
            }
        }
        for (int j = 1; j < n; j++)
            best[j] = max(best[j], best[j-1]);
        int ans = 0, i = 0;
        while (i < n) {
            if (best[i] >= i) {
                i = best[i] + 1;
            } else {
                ans++;
                i = min(n - 1, i + 2) + 1;
            }
        }
        return ans;
    }
};