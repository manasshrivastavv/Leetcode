/* 977. Squares of a Sorted Array
 * Approach: Two pointers from the ends
 */

#include <stdlib.h>

int* sortedSquares(int* nums, int n, int* returnSize) {
    int* result = malloc((size_t)n * sizeof *result);
    int left = 0;
    int right = n - 1;
    for (int write = n - 1; write >= 0; --write) {
        int leftSquare = nums[left] * nums[left];
        int rightSquare = nums[right] * nums[right];
        if (leftSquare > rightSquare) {
            result[write] = leftSquare;
            ++left;
        } else {
            result[write] = rightSquare;
            --right;
        }
    }
    *returnSize = n;
    return result;
}
