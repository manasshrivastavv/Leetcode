/* 2016. Maximum Difference Between Increasing Elements
 * Approach: Running minimum
 */

int maximumDifference(int* nums, int n) {
    int minimum = nums[0];
    int best = -1;
    for (int i = 1; i < n; ++i) {
        int difference = nums[i] - minimum;
        if (difference > 0 && difference > best) {
            best = difference;
        }
        if (nums[i] < minimum) {
            minimum = nums[i];
        }
    }
    return best;
}
