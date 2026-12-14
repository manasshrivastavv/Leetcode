/* 238. Product of Array Except Self
 * Approach: Prefix and suffix products
 */

#include <stdlib.h>

int* productExceptSelf(int* nums, int n, int* returnSize) {
    int* result = malloc((size_t)n * sizeof *result);
    result[0] = 1;
    for (int i = 1; i < n; ++i) {
        result[i] = result[i - 1] * nums[i - 1];
    }
    int suffix = 1;
    for (int i = n - 1; i >= 0; --i) {
        result[i] *= suffix;
        if (i > 0) {
            suffix *= nums[i];
        }
    }
    *returnSize = n;
    return result;
}
