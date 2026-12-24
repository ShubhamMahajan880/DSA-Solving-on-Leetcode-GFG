class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        long long totalSum = 0;

        for (int num : nums) {
            totalSum += num;
        }

        long long prefixSum = 0;
        long long minDifference = LLONG_MAX;

        int answer = 0;

        for (int i = 0; i < n; i++) {

            prefixSum += nums[i];

            long long leftAverage = prefixSum / (i + 1);

            long long rightSum = totalSum - prefixSum;

            long long rightAverage = 0;

            if (i != n - 1) {
                rightAverage = rightSum / (n - i - 1);
            }

            long long difference = abs(leftAverage - rightAverage);

            if (difference < minDifference) {
                minDifference = difference;
                answer = i;
            }
        }

        return answer;
    }
};