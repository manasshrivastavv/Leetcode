/* 1431. Kids With the Greatest Number of Candies
 * Approach: Find maximum and compare
 */

#include <stdbool.h>
#include <stdlib.h>

bool* kidsWithCandies(int* candies, int n, int extraCandies, int* returnSize) {
    int maximum = candies[0];
    for (int i = 1; i < n; ++i) {
        if (candies[i] > maximum) {
            maximum = candies[i];
        }
    }
    bool* result = malloc((size_t)n * sizeof *result);
    *returnSize = n;
    for (int i = 0; i < n; ++i) {
        result[i] = candies[i] + extraCandies >= maximum;
    }
    return result;
}
