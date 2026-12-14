/* 349. Intersection of Two Arrays
 * Approach: Bounded membership lookup
 */

#include <stdbool.h>
#include <stdlib.h>

int* intersection(int* nums1, int n, int* nums2, int m, int* returnSize) {
    enum { RANGE = 1001 };
    bool present[RANGE] = {false};
    int capacity = n < m ? n : m;
    if (capacity > RANGE) {
        capacity = RANGE;
    }
    int* result = malloc((size_t)capacity * sizeof *result);
    *returnSize = 0;
    for (int i = 0; i < n; ++i) {
        present[nums1[i]] = true;
    }
    for (int i = 0; i < m; ++i) {
        int value = nums2[i];
        if (present[value]) {
            result[(*returnSize)++] = value;
            present[value] = false;
        }
    }
    return result;
}
