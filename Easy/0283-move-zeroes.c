/* 283. Move Zeroes
 * Approach: Stable compaction
 */

void moveZeroes(int* nums, int n) {
    int write = 0;
    for (int read = 0; read < n; ++read) {
        if (nums[read] != 0) {
            nums[write++] = nums[read];
        }
    }
    while (write < n) {
        nums[write++] = 0;
    }
}
