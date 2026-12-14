/* 1913. Maximum Product Difference Between Two Pairs
 * Approach: Track two minima and maxima
 */

#include <limits.h>

int maxProductDifference(int* nums, int n) {
    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;
    for (int i = 0; i < n; ++i) {
        int value = nums[i];
        if (value >= largest) {
            secondLargest = largest;
            largest = value;
        } else if (value > secondLargest) {
            secondLargest = value;
        }
        if (value <= smallest) {
            secondSmallest = smallest;
            smallest = value;
        } else if (value < secondSmallest) {
            secondSmallest = value;
        }
    }
    return largest * secondLargest - smallest * secondSmallest;
}
