/* 485. Max Consecutive Ones
 * Approach: Track current streak
 */

int findMaxConsecutiveOnes(int* nums, int n) {
    int current = 0;
    int best = 0;
    for (int i = 0; i < n; ++i) {
        current = nums[i] == 1 ? current + 1 : 0;
        if (current > best) {
            best = current;
        }
    }
    return best;
}
