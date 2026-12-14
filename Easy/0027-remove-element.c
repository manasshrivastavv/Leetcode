/* 27. Remove Element
 * Approach: Read and write pointers
 */

int removeElement(int* nums, int n, int val) {
    int write = 0;
    for (int i = 0; i < n; ++i) {
        if (nums[i] != val) {
            nums[write++] = nums[i];
        }
    }
    return write;
}
