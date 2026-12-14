/* 1822. Sign of the Product of an Array
 * Approach: Count negative parity
 */

int arraySign(int* nums, int n) {
    int sign = 1;
    for (int i = 0; i < n; ++i) {
        if (nums[i] == 0) {
            return 0;
        }
        if (nums[i] < 0) {
            sign = -sign;
        }
    }
    return sign;
}
