/* 66. Plus One
 * Approach: Propagate carry
 */

#include <stdlib.h>
#include <string.h>

int* plusOne(int* digits, int n, int* returnSize) {
    int* result = malloc((size_t)(n + 1) * sizeof *result);
    int carry = 1;
    for (int i = n - 1; i >= 0; --i) {
        int sum = digits[i] + carry;
        result[i + 1] = sum % 10;
        carry = sum / 10;
    }
    if (carry) {
        result[0] = carry;
        *returnSize = n + 1;
    } else {
        memmove(result, result + 1, (size_t)n * sizeof *result);
        *returnSize = n;
    }
    return result;
}
