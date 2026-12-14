/* 55. Jump Game
 * Approach: Greedy farthest reach
 */

#include <stdbool.h>

bool canJump(int* nums, int n) {
    int farthest = 0;
    for (int i = 0; i < n && i <= farthest; ++i) {
        if (i + nums[i] > farthest) {
            farthest = i + nums[i];
        }
        if (farthest >= n - 1) {
            return true;
        }
    }
    return false;
}
