/* 169. Majority Element
 * Approach: Boyer–Moore voting
 */

int majorityElement(int* nums, int n) {
    int candidate = 0;
    int votes = 0;
    for (int i = 0; i < n; ++i) {
        if (votes == 0) {
            candidate = nums[i];
        }
        votes += nums[i] == candidate ? 1 : -1;
    }
    return candidate;
}
