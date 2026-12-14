/* 525. Contiguous Array
 * Approach: Prefix balance and first occurrence
 */

#include <stdlib.h>

int findMaxLength(int* nums, int n) {
    int* first = malloc((size_t)(2 * n + 1) * sizeof *first);
    for (int i = 0; i <= 2 * n; ++i) {
        first[i] = -2;
    }
    int balance = n;
    int best = 0;
    first[balance] = -1;
    for (int i = 0; i < n; ++i) {
        balance += nums[i] == 1 ? 1 : -1;
        if (first[balance] == -2) {
            first[balance] = i;
        } else if (i - first[balance] > best) {
            best = i - first[balance];
        }
    }
    free(first);
    return best;
}
