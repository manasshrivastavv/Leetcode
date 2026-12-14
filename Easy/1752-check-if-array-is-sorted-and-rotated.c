/* 1752. Check if Array Is Sorted and Rotated
 * Approach: Count circular drops
 */

#include <stdbool.h>

bool check(int* nums, int n) {
    int drops = 0;
    for (int i = 0; i < n; ++i) {
        if (nums[i] > nums[(i + 1) % n] && ++drops > 1) {
            return false;
        }
    }
    return true;
}
