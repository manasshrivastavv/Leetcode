/* 189. Rotate Array
 * Approach: Three reversals
 */

static void reverseRange(int* nums, int left, int right) {
    while (left < right) {
        int value = nums[left];
        nums[left++] = nums[right];
        nums[right--] = value;
    }
}

void rotate(int* nums, int n, int k) {
    k %= n;
    if (k == 0) {
        return;
    }
    reverseRange(nums, 0, n - 1);
    reverseRange(nums, 0, k - 1);
    reverseRange(nums, k, n - 1);
}
