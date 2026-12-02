// LeetCode 283 - Move Zeroes
// Move zeroes to the end and keep the non-zero values in their original order.

void moveZeroes(int* nums, int numsSize)
{
    int nextPosition = 0;

    // Copy each non-zero value to the next available front position.
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[nextPosition] = nums[i];
            nextPosition++;
        }
    }

    // Fill all remaining positions with zero.
    while (nextPosition < numsSize) {
        nums[nextPosition] = 0;
        nextPosition++;
    }
}
