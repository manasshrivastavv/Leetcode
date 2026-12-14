/* 1295. Find Numbers with Even Number of Digits
 * Approach: Count decimal digits
 */

int findNumbers(int* nums, int n) {
    int result = 0;
    for (int i = 0; i < n; ++i) {
        int value = nums[i];
        int digits = 1;
        while (value >= 10) {
            value /= 10;
            ++digits;
        }
        if (digits % 2 == 0) {
            ++result;
        }
    }
    return result;
}
