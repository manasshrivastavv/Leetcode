/* 3. Longest Substring Without Repeating Characters
 * Approach: Sliding window and last position
 */

#include <limits.h>

int lengthOfLongestSubstring(char* s) {
    int nextStart[UCHAR_MAX + 1] = {0};
    int left = 0;
    int best = 0;
    for (int right = 0; s[right] != '\0'; ++right) {
        unsigned char character = (unsigned char)s[right];
        if (nextStart[character] > left) {
            left = nextStart[character];
        }
        nextStart[character] = right + 1;
        int length = right - left + 1;
        if (length > best) {
            best = length;
        }
    }
    return best;
}
