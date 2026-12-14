/* 228. Summary Ranges
 * Approach: Scan consecutive runs
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** summaryRanges(int* nums, int n, int* returnSize) {
    char** result = n ? malloc((size_t)n * sizeof *result) : NULL;
    *returnSize = 0;
    for (int start = 0; start < n;) {
        int end = start;
        while (end + 1 < n && (long long)nums[end] + 1 == nums[end + 1]) {
            ++end;
        }
        char buffer[32];
        if (start == end) {
            snprintf(buffer, sizeof buffer, "%d", nums[start]);
        } else {
            snprintf(buffer, sizeof buffer, "%d->%d", nums[start], nums[end]);
        }
        char* range = malloc(strlen(buffer) + 1);
        strcpy(range, buffer);
        result[(*returnSize)++] = range;
        start = end + 1;
    }
    return result;
}
