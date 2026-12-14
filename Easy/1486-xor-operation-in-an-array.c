/* 1486. XOR Operation in an Array
 * Approach: Iterative XOR
 */

int xorOperation(int n, int start) {
    int result = 0;
    for (int i = 0; i < n; ++i) {
        result ^= start + 2 * i;
    }
    return result;
}
