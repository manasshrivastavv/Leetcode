/* 414. Third Maximum Number
 * Approach: Three distinct maxima
 */

#include <limits.h>

int thirdMax(int* nums, int n) {
    long long first = LLONG_MIN;
    long long second = LLONG_MIN;
    long long third = LLONG_MIN;
    for (int i = 0; i < n; ++i) {
        long long value = nums[i];
        if (value == first || value == second || value == third) {
            continue;
        }
        if (value > first) {
            third = second;
            second = first;
            first = value;
        } else if (value > second) {
            third = second;
            second = value;
        } else if (value > third) {
            third = value;
        }
    }
    return (int)(third == LLONG_MIN ? first : third);
}
