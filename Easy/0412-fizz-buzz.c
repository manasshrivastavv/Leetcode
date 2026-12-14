/* 412. Fizz Buzz
 * Approach: Divisibility checks
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** result = malloc((size_t)n * sizeof *result);
    *returnSize = n;
    for (int i = 1; i <= n; ++i) {
        char buffer[16];
        const char* label = buffer;
        if (i % 15 == 0) {
            label = "FizzBuzz";
        } else if (i % 3 == 0) {
            label = "Fizz";
        } else if (i % 5 == 0) {
            label = "Buzz";
        } else {
            snprintf(buffer, sizeof buffer, "%d", i);
        }
        result[i - 1] = malloc(strlen(label) + 1);
        strcpy(result[i - 1], label);
    }
    return result;
}
