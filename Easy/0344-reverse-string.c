/* 344. Reverse String
 * Approach: Two pointers
 */

void reverseString(char* s, int n) {
    int left = 0;
    int right = n - 1;
    while (left < right) {
        char character = s[left];
        s[left++] = s[right];
        s[right--] = character;
    }
}
