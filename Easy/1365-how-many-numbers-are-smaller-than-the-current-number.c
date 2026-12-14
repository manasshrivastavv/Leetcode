/* 1365. How Many Numbers Are Smaller Than the Current Number
 * Approach: Counting and prefix totals
 */

#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int n, int* returnSize) {
    int counts[101] = {0};
    for (int i = 0; i < n; ++i) {
        ++counts[nums[i]];
    }
    int smaller = 0;
    for (int value = 0; value <= 100; ++value) {
        int frequency = counts[value];
        counts[value] = smaller;
        smaller += frequency;
    }
    int* result = malloc((size_t)n * sizeof *result);
    *returnSize = n;
    for (int i = 0; i < n; ++i) {
        result[i] = counts[nums[i]];
    }
    return result;
}
