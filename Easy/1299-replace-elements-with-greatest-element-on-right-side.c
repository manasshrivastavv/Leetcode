/* 1299. Replace Elements with Greatest Element on Right Side
 * Approach: Right-to-left running maximum
 */

#include <stdlib.h>

int* replaceElements(int* arr, int n, int* returnSize) {
    int* result = malloc((size_t)n * sizeof *result);
    int greatest = -1;
    for (int i = n - 1; i >= 0; --i) {
        result[i] = greatest;
        if (arr[i] > greatest) {
            greatest = arr[i];
        }
    }
    *returnSize = n;
    return result;
}
