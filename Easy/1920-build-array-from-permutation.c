/* 1920. Build Array from Permutation
 * Approach: Double indexing
 */

#include <stdlib.h>

int* buildArray(int* nums, int n, int* returnSize) {
    int* result = malloc((size_t)n * sizeof *result);
    *returnSize = n;
    for (int i = 0; i < n; ++i) {
        result[i] = nums[nums[i]];
    }
    return result;
}
