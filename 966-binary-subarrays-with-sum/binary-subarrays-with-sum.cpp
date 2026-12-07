class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int, int> freq;

        freq[0] = 1;

        int prefixSum = 0;
        int ans = 0;

        for (int num : nums) {
            prefixSum += num;

            if (freq.count(prefixSum - goal)) {
                ans += freq[prefixSum - goal];
            }

            freq[prefixSum]++;
        }

        return ans;
    }
};