class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> l(n, 1), r(n, 1);
        int ans = 2;

        for (int i = 1; i < n; i++) {
            if (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                l[i] = l[i - 1] + 1;
            else
                l[i] = 2;
        }

        for (int i = n - 2; i >= 0; i--) {
            if (i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1])
                r[i] = r[i + 1] + 1;
            else
                r[i] = 2;
        }

        ans = *max_element(l.begin(), l.end());

        for (int i = 0; i < n; i++) {
            if (i == 0) {
                ans = max(ans, r[1] + 1);
                continue;
            }

            if (i == n - 1) {
                ans = max(ans, l[n - 2] + 1);
                continue;
            }

            ans = max(ans, l[i - 1] + 1);
            ans = max(ans, r[i + 1] + 1);

            int gap = nums[i + 1] - nums[i - 1];

            if (gap % 2 == 0) {
                int d = gap / 2;
                int a = 1, b = 1;

                if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                    a = l[i - 1];

                if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                    b = r[i + 1];

                ans = max(ans, a + b + 1);
            }
        }

        return ans;
    }
};