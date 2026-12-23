class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {

        const int MOD = 1e9 + 7;

        sort(nums.begin(), nums.end());

        int n = nums.size();

        // Precompute powers of 2.
        vector<int> power(n + 1, 1);

        for (int i = 1; i <= n; i++) {
            power[i] = (2LL * power[i - 1]) % MOD;
        }

        int left = 0;
        int right = n - 1;

        long long ans = 0;

        while (left <= right) {

            if (nums[left] + nums[right] <= target) {

                // nums[left] is the minimum.
                // Every element between left+1 and right
                // can independently be included or excluded.
                ans = (ans + power[right - left]) % MOD;

                left++;

            } else {

                // Maximum is too large.
                right--;
            }
        }

        return static_cast<int>(ans);
    }
};