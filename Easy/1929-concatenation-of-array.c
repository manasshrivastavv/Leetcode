/* 1929. Concatenation of Array
 * Approach: Copy array twice
 */

#include <stdlib.h>

int* getConcatenation(int* nums, int n, int* returnSize) {
    int* result = malloc((size_t)2 * n * sizeof *result);
    *returnSize = 2 * n;
    for (int i = 0; i < n; ++i) {
        result[i] = nums[i];
        result[i + n] = nums[i];
    }
    return result;
}
