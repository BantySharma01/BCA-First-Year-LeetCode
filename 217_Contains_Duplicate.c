// LeetCode 217 - Contains Duplicate
// Return true if any value appears at least twice.

#include <stdbool.h>

bool containsDuplicate(int* nums, int numsSize)
{
    // Beginner-friendly approach: compare every pair.
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                return true;
            }
        }
    }

    return false;
}
