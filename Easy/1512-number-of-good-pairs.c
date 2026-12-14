/* 1512. Number of Good Pairs
 * Approach: Count equal elements seen so far
 */

int numIdenticalPairs(int* nums, int n) {
    int counts[101] = {0};
    int pairs = 0;
    for (int i = 0; i < n; ++i) {
        pairs += counts[nums[i]]++;
    }
    return pairs;
}
