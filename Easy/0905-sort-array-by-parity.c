/* 905. Sort Array By Parity
 * Approach: Two pointers
 */

#include <stdlib.h>

int* sortArrayByParity(int* nums, int n, int* returnSize) {
    int* result = malloc((size_t)n * sizeof *result);
    int left = 0;
    int right = n - 1;
    for (int i = 0; i < n; ++i) {
        if (nums[i] % 2 == 0) {
            result[left++] = nums[i];
        } else {
            result[right--] = nums[i];
        }
    }
    *returnSize = n;
    return result;
}
