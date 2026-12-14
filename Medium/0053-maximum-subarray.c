/* 53. Maximum Subarray
 * Approach: Kadane's algorithm
 */

int maxSubArray(int* nums, int n) {
    int endingHere = nums[0];
    int best = nums[0];
    for (int i = 1; i < n; ++i) {
        endingHere = endingHere > 0 ? endingHere + nums[i] : nums[i];
        if (endingHere > best) {
            best = endingHere;
        }
    }
    return best;
}
