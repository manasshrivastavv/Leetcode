/* 125. Valid Palindrome
 * Approach: Two pointers and character filtering
 */

#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    size_t left = 0;
    size_t right = strlen(s);
    while (left < right) {
        unsigned char first = (unsigned char)s[left];
        unsigned char last = (unsigned char)s[right - 1];
        if (!isalnum(first)) {
            ++left;
        } else if (!isalnum(last)) {
            --right;
        } else {
            if (tolower(first) != tolower(last)) {
                return false;
            }
            ++left;
            --right;
        }
    }
    return true;
}
