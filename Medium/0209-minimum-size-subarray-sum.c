/* 209. Minimum Size Subarray Sum
 * Approach: Sliding window
 */

int minSubArrayLen(int target, int* nums, int n) {
    int left = 0;
    int best = n + 1;
    long long sum = 0;
    for (int right = 0; right < n; ++right) {
        sum += nums[right];
        while (sum >= target) {
            int length = right - left + 1;
            if (length < best) {
                best = length;
            }
            sum -= nums[left++];
        }
    }
    return best <= n ? best : 0;
}
