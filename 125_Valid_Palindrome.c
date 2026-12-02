// LeetCode 125 - Valid Palindrome
// Ignore spaces/punctuation and compare letters without case sensitivity.

#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s)
{
    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        // Skip characters that are not letters or digits.
        while (left < right && !isalnum((unsigned char)s[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)s[right])) {
            right--;
        }

        // Compare lower-case versions of the two characters.
        if (tolower((unsigned char)s[left]) !=
            tolower((unsigned char)s[right])) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}
