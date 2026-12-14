/* 1470. Shuffle the Array
 * Approach: Interleave halves
 */

#include <stdlib.h>

int* shuffle(int* nums, int numsSize, int n, int* returnSize) {
    int* result = malloc((size_t)numsSize * sizeof *result);
    *returnSize = numsSize;
    for (int i = 0; i < n; ++i) {
        result[2 * i] = nums[i];
        result[2 * i + 1] = nums[n + i];
    }
    return result;
}
