class Solution {
public:
    int minLights(vector<int>& l) {
        int n = l.size();
        vector<int> a(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (l[i] > 0) {
                int x = max(0, i - l[i]);
                int y = min(n - 1, i + l[i]);
                a[x]++;
                a[y + 1]--;
            }
        }

        int cnt = 0, sum = 0;
        vector<int> v(n, 0);

        for (int i = 0; i < n; i++) {
            sum += a[i];
            v[i] = (sum > 0);
        }

        int i = 0;

        while (i < n) {
            if (v[i]) {
                i++;
            } else {
                cnt++;
                int j = min(n - 1, i + 1);
                v[j] = 1;
                if (j + 1 < n) v[j + 1] = 1;
                i++;
            }
        }

        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna