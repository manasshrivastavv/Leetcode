/* 26. Remove Duplicates from Sorted Array
 * Approach: Read and write pointers
 */

int removeDuplicates(int* nums, int n) {
    int write = 0;
    for (int read = 0; read < n; ++read) {
        if (write == 0 || nums[read] != nums[write - 1]) {
            nums[write++] = nums[read];
        }
    }
    return write;
}
