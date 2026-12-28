class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l]++;
                if (r + 1 < n) diff[r + 1]--;
            }
        }
        long long ans = 0;
        int cover = 0;
        int gapLen = 0;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            if (cover == 0) {
                gapLen++;
            } else {
                if (gapLen > 0) {
                    ans += (gapLen + 2) / 3;
                    gapLen = 0;
                }
            }
        }
        if (gapLen > 0) {
            ans += (gapLen + 2) / 3;
        }
        return (int)ans;
    }
};