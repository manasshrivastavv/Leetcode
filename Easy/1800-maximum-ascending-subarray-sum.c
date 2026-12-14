/* 1800. Maximum Ascending Subarray Sum
 * Approach: Running sum
 */

int maxAscendingSum(int* nums, int n) {
    int sum = nums[0];
    int best = sum;
    for (int i = 1; i < n; ++i) {
        sum = nums[i] > nums[i - 1] ? sum + nums[i] : nums[i];
        if (sum > best) {
            best = sum;
        }
    }
    return best;
}
