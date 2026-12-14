/* 239. Sliding Window Maximum
 * Approach: Monotonic deque of indices
 */

#include <stdlib.h>

int* maxSlidingWindow(int* nums, int n, int k, int* returnSize) {
    int* deque = malloc((size_t)n * sizeof *deque);
    *returnSize = n - k + 1;
    int* result = malloc((size_t)*returnSize * sizeof *result);
    int front = 0;
    int back = 0;
    for (int i = 0; i < n; ++i) {
        if (front < back && deque[front] <= i - k) {
            ++front;
        }
        while (front < back && nums[deque[back - 1]] <= nums[i]) {
            --back;
        }
        deque[back++] = i;
        if (i >= k - 1) {
            result[i - k + 1] = nums[deque[front]];
        }
    }
    free(deque);
    return result;
}
