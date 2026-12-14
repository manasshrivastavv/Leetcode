/* 11. Container With Most Water
 * Approach: Two pointers
 */

int maxArea(int* height, int n) {
    int left = 0;
    int right = n - 1;
    int best = 0;
    while (left < right) {
        int shorter = height[left] < height[right] ? height[left] : height[right];
        int area = shorter * (right - left);
        if (area > best) {
            best = area;
        }
        if (height[left] <= height[right]) {
            ++left;
        } else {
            --right;
        }
    }
    return best;
}
