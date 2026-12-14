/* 1672. Richest Customer Wealth
 * Approach: Row sums
 */

int maximumWealth(int** accounts, int rows, int* columns) {
    int best = 0;
    for (int row = 0; row < rows; ++row) {
        int wealth = 0;
        for (int col = 0; col < columns[row]; ++col) {
            wealth += accounts[row][col];
        }
        if (wealth > best) {
            best = wealth;
        }
    }
    return best;
}
