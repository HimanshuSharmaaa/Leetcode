class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0, preSum = 0, minDiff = LLONG_MAX, left, right, diff;
        int n = nums.size(), minIdx = 0;
        
        for (int x : nums) totalSum += x;

        for (int i = 0; i < n; i++) {
            preSum += nums[i];

            left = preSum / (i + 1);
            right = 0;

            if (i != n - 1) right = (totalSum - preSum) / (n - i - 1);
            diff = abs(left - right);

            if (diff < minDiff) {
                minDiff = diff;
                minIdx = i;
            }
        }

        return minIdx;
    }
};