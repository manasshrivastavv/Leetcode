/* 1748. Sum of Unique Elements
 * Approach: Counting
 */

int sumOfUnique(int* nums, int n) {
    int counts[101] = {0};
    for (int i = 0; i < n; ++i) {
        ++counts[nums[i]];
    }
    int sum = 0;
    for (int value = 1; value <= 100; ++value) {
        if (counts[value] == 1) {
            sum += value;
        }
    }
    return sum;
}
